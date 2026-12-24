// Metadata, the OBJ writer and reader, and the version.
import std;
import mcpplibs.mwrap.draco;
import mcpplibs.mtest;

using namespace mcpplibs::mtest;

UTest metadata{"entries of a metadata block", tag{"api"}, [] {
    draco::Metadata block;
    block.AddEntryInt("count", 7);
    block.AddEntryString("name", "tetrahedron");
    int count = 0;
    std::string name;
    expect(block.GetEntryInt("count", &count));
    expect(block.GetEntryString("name", &name));
    expect(eq(count, 7));
    expect(eq(name, std::string{"tetrahedron"}));
    expect(not block.GetEntryInt("missing", &count));
}};

UTest obj{"a triangle through OBJ text", tag{"api"}, [] {
    const std::string text = "v 0 0 0\nv 1 0 0\nv 0 1 0\nf 1 2 3\n";
    draco::DecoderBuffer input;
    input.Init(text.data(), text.size());
    draco::Mesh mesh;
    draco::ObjDecoder decoder;
    expect(fatal(decoder.DecodeFromBuffer(&input, &mesh).ok()));
    expect(eq(mesh.num_faces(), 1u));
    expect(eq(mesh.num_points(), 3u));

    draco::ObjEncoder encoder;
    draco::EncoderBuffer out;
    expect(encoder.EncodeToBuffer(mesh, &out));
    const std::string written(out.data(), out.size());
    expect(written.contains("f 1 2 3"));
}};

UTest version{"the version", tag{"api"}, [] {
    expect(eq(std::string_view{mcpplibs::mwrap::draco::kDracoVersion}, std::string_view{"1.5.9"}));
}};
