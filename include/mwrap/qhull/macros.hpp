// <mwrap/qhull/macros.hpp> — the macros of <libqhull_r/...> that have to stay macros, for a unit that imports
// mcpplibs.mwrap.qhull: the loops, the macros that take a type or paste a name, and those that read the local
// `qh`. Include it before the first import. The definitions are upstream's (identical redefinitions, so a unit
// may include the headers as well). The constants and functions are in mcpplibs::mwrap::qhull::macros.
#ifndef MWRAP_QHULL_MACROS_HPP
#define MWRAP_QHULL_MACROS_HPP

#include <stddef.h>
#include <time.h>

// Loops over facets, vertices and points; they name a local `qh`, `facet`, `vertex`, `point` ...
#define FORALLfacets for (facet=qh->facet_list;facet && facet->next;facet=facet->next)
#define FORALLnew_facets for ( newfacet=qh->newfacet_list; newfacet && newfacet->next; newfacet=newfacet->next )
#define FORALLvisible_facets for (visible=qh->visible_list; visible && visible->visible; visible= visible->next)
#define FORALLfacet_(facetlist) if (facetlist) for ( facet=(facetlist); facet && facet->next; facet= facet->next )
#define FORALLvertices for (vertex=qh->vertex_list;vertex && vertex->next;vertex= vertex->next)
#define FORALLvertex_(vertexlist) for (vertex=( vertexlist );vertex && vertex->next;vertex= vertex->next )
#define FORALLpoints FORALLpoint_(qh, qh->first_point, qh->num_points)
#define FORALLpoint_(qh,points,num) for (point=(points), pointtemp= (points)+qh->hull_dim*(num); point < pointtemp; point += qh->hull_dim)
#define FORALLsame_(newfacet) for (same= newfacet->f.samecycle; same != newfacet; same= same->f.samecycle)
#define FORALLsame_cycle_(newfacet) for (same= newfacet->f.samecycle; same; same= (same == newfacet ? NULL : same->f.samecycle))

// Loops over the elements of a set: they paste the name of the variable (variablep, variable_i, variable_n)
#define FOREACHsetelement_(type,set,variable) if (((variable= NULL), set)) for ( variable##p= (type **)&((set)->e[0].p); (variable= *variable##p++);)
#define FOREACHsetelement_i_(qh,type,set,variable) if (((variable= NULL), set)) for ( variable##_i= 0, variable= (type *)((set)->e[0].p), variable##_n= qh_setsize(qh, set); variable##_i < variable##_n; variable= (type *)((set)->e[++variable##_i].p) )
#define FOREACHsetelementreverse_(qh,type,set,variable) if (((variable= NULL), set)) for ( variable##temp= qh_setsize(qh, set)-1, variable= qh_setlast(qh, set); variable; variable= ((--variable##temp >= 0) ? SETelemt_(set, variable##temp, type) : NULL))
#define FOREACHsetelementreverse12_(type,set,variable) if (((variable= NULL), set)) for ( variable##p= (type **)&((set)->e[1].p); (variable= *variable##p); variable##p == ((type **)&((set)->e[0].p))?variable##p += 2: (variable##p == ((type **)&((set)->e[1].p))?variable##p--:variable##p++))
#define FOREACHelem_(set) FOREACHsetelement_(void, set, elem)
#define FOREACHset_(sets) FOREACHsetelement_(setT, sets, set)
#define FOREACHfacet_(facets) FOREACHsetelement_(facetT, facets, facet)
#define FOREACHfacet_i_(qh,facets) FOREACHsetelement_i_(qh, facetT, facets, facet)
#define FOREACHneighbor_(facet) FOREACHsetelement_(facetT, facet->neighbors, neighbor)
#define FOREACHneighbor_i_(qh,facet) FOREACHsetelement_i_(qh, facetT, facet->neighbors, neighbor)
#define FOREACHneighborA_(facet) FOREACHsetelement_(facetT, facet->neighbors, neighborA)
#define FOREACHnewfacet_(facets) FOREACHsetelement_(facetT, facets, newfacet)
#define FOREACHvisible_(facets) FOREACHsetelement_(facetT, facets, visible)
#define FOREACHpoint_(points) FOREACHsetelement_(pointT, points, point)
#define FOREACHpoint_i_(qh,points) FOREACHsetelement_i_(qh, pointT, points, point)
#define FOREACHridge_(ridges) FOREACHsetelement_(ridgeT, ridges, ridge)
#define FOREACHridge_i_(qh,ridges) FOREACHsetelement_i_(qh, ridgeT, ridges, ridge)
#define FOREACHvertex_(vertices) FOREACHsetelement_(vertexT, vertices,vertex)
#define FOREACHvertex_i_(qh,vertices) FOREACHsetelement_i_(qh, vertexT, vertices, vertex)
#define FOREACHvertexA_(vertices) FOREACHsetelement_(vertexT, vertices, vertexA)
#define FOREACHvertexreverse12_(vertices) FOREACHsetelementreverse12_(vertexT, vertices, vertex)
#define FOREACHmerge_(merges) FOREACHsetelement_(mergeT, merges, merge)
#define FOREACHmergeA_(merges) FOREACHsetelement_(mergeT, merges, mergeA)
#define FOREACHmerge_i_(qh,mergeset) FOREACHsetelement_i_(qh, mergeT, mergeset, merge)

// Set elements by type, or named by pasting a variable
#define SETelemt_(set,n,type) ((type *)((set)->e[n].p))
#define SETelemaddr_(set,n,type) ((type **)(&((set)->e[n].p)))
#define SETfirstt_(set,type) ((type *)((set)->e[0].p))
#define SETsecondt_(set,type) ((type *)((set)->e[1].p))
#define SETaddr_(set,type) ((type **)(&((set)->e[0].p)))
#define SETindex_(set,elem) ((int)((void **)elem##p - (void **)&(set)->e[1].p))
#define SETref_(elem) (elem##p[-1])

// Differences of the rows of a local array `rows`
#define dX(p1,p2) ( *( rows[p1] ) - *( rows[p2] ))
#define dY(p1,p2) ( *( rows[p1]+1 ) - *( rows[p2]+1 ))
#define dZ(p1,p2) ( *( rows[p1]+2 ) - *( rows[p2]+2 ))
#define dW(p1,p2) ( *( rows[p1]+3 ) - *( rows[p2]+3 ))

// Memory of a type, from the set and facet free lists
#define qh_memalloc_(qh,insize,freelistp,object,type) { (void)freelistp; object= (type *)qh_memalloc(qh, insize); }
#define qh_memfree_(qh,object,insize,freelistp) { (void)freelistp; qh_memfree(qh, object, insize); }

// Values that read the local `qh`, or the clock
#define qh_USEfindbestnew (zzval_(Ztotmerge) > 50)
#define qh_DISToutside ((qh_USEfindbestnew ? 2 : 1) * fmax_((qh->MERGING ? 2 : 1)*qh->MINoutside, qh->max_outside))
#define qh_SEARCHdist ((qh_USEfindbestnew ? 2 : 1) * (qh->max_outside + 2 * qh->DISTround + fmax_( qh->MINvisible, qh->MAXcoplanar)));
#define qh_RANDOMint qh_rand(qh)
#define qh_CPUclock ((unsigned long)clock())

// The check that the program and the library agree on the sizes of the types: a statement
#define QHULL_REENTRANT 2
#define QHULL_LIB_TYPE QHULL_REENTRANT
#define QHULL_LIB_CHECK qh_lib_check(QHULL_LIB_TYPE, sizeof(qhT), sizeof(vertexT), sizeof(ridgeT), sizeof(facetT), sizeof(setT), sizeof(qhmemT));
#define QHULL_LIB_CHECK_RBOX qh_lib_check(QHULL_LIB_TYPE, sizeof(qhT), sizeof(vertexT), sizeof(ridgeT), sizeof(facetT), 0, 0);

// Statistics and tracing: statements over the local `qh`; MAYdebugx is the helper they expand
#define MAYdebugx
#define zdef_(stype,name,string,cnt) qh->qhstat.id[qh->qhstat.next++]=name; qh->qhstat.doc[name]= string; qh->qhstat.count[name]= cnt; qh->qhstat.type[name]= stype
#define zzdef_(stype,name,string,cnt) qh->qhstat.id[qh->qhstat.next++]=name; qh->qhstat.doc[name]= string; qh->qhstat.count[name]= cnt; qh->qhstat.type[name]= stype
#define zinc_(id) {MAYdebugx; qh->qhstat.stats[id].i++;}
#define zzinc_(id) {MAYdebugx; qh->qhstat.stats[id].i++;}
#define zadd_(id,val) {MAYdebugx; qh->qhstat.stats[id].i += (val);}
#define zzadd_(id,val) {MAYdebugx; qh->qhstat.stats[id].i += (val);}
#define wadd_(id,val) {MAYdebugx; qh->qhstat.stats[id].r += (val);}
#define wwadd_(id,val) {MAYdebugx; qh->qhstat.stats[id].r += (val);}
#define zmax_(id,val) {MAYdebugx; maximize_(qh->qhstat.stats[id].i,(val));}
#define zmin_(id,val) {MAYdebugx; minimize_(qh->qhstat.stats[id].i,(val));}
#define wmax_(id,val) {MAYdebugx; maximize_(qh->qhstat.stats[id].r,(val));}
#define wmin_(id,val) {MAYdebugx; minimize_(qh->qhstat.stats[id].r,(val));}
#define wwmax_(id,val) {MAYdebugx; maximize_(qh->qhstat.stats[id].r,(val));}
#define zval_(id) ((qh->qhstat.stats[id]).i)
#define zzval_(id) ((qh->qhstat.stats[id]).i)
#define wval_(id) ((qh->qhstat.stats[id]).r)
#define wwval_(id) ((qh->qhstat.stats[id]).r)
#define trace0(args) {if (qh->IStracing) qh_fprintf args;}
#define trace1(args) {if (qh->IStracing >= 1) qh_fprintf args;}
#define trace2(args) {if (qh->IStracing >= 2) qh_fprintf args;}
#define trace3(args) {if (qh->IStracing >= 3) qh_fprintf args;}
#define trace4(args) {if (qh->IStracing >= 4) qh_fprintf args;}
#define trace5(args) {if (qh->IStracing >= 5) qh_fprintf args;}
#define QHULL_UNUSED(x) (void)x;

// Also mapped to functions in mcpplibs::mwrap::qhull::macros; the macros above expand them
#define fmax_(a,b) ( ( a ) < ( b ) ? ( b ) : ( a ) )
#define maximize_(maxval,val) { if (( maxval ) < ( val )) ( maxval )= ( val ); }
#define minimize_(minval,val) { if (( minval ) > ( val )) ( minval )= ( val ); }

#endif
