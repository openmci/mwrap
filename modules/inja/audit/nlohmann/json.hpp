// The export audit reads upstream's archive alone, and inja's headers are written over nlohmann/json, which another
// package provides (compat.nlohmann-json). This declares what the headers name of it, for the audit only: nothing
// here is built, and no name of nlohmann is part of inja's interface.
#pragma once
#include <cstddef>
#include <cstdint>
#include <initializer_list>
#include <istream>
#include <iterator>
#include <ostream>
#include <string>
#include <vector>

namespace nlohmann
{
   class json
   {
   public:
      using string_t = std::string;
      using number_integer_t = std::int64_t;
      using number_unsigned_t = std::uint64_t;
      using number_float_t = double;

      struct json_pointer
      {
         json_pointer() = default;
         explicit json_pointer( const std::string& );
      };

      struct iterator
      {
         using iterator_category = std::random_access_iterator_tag;
         using value_type = json;
         using difference_type = std::ptrdiff_t;
         using pointer = json*;
         using reference = json&;
         reference operator*() const;
         pointer operator->() const;
         iterator& operator++();
         iterator operator++( int );
         iterator& operator--();
         iterator operator--( int );
         iterator& operator+=( difference_type );
         iterator& operator-=( difference_type );
         difference_type operator-( const iterator& ) const;
         iterator operator+( difference_type ) const;
         iterator operator-( difference_type ) const;
         friend iterator operator+( difference_type, const iterator& );
         reference operator[]( difference_type ) const;
         bool operator>( const iterator& ) const;
         bool operator<=( const iterator& ) const;
         bool operator>=( const iterator& ) const;
         bool operator==( const iterator& ) const;
         bool operator<( const iterator& ) const;
         json& key() const;
         json& value() const;
      };
      using const_iterator = iterator;

      json() = default;
      json( std::nullptr_t );
      json( std::initializer_list< json > );
      template< class T >
      json( T&& );
      json( const json& );
      json( json&& );
      json& operator=( const json& );
      json& operator=( json&& );
      template< class T >
      json& operator=( T&& );

      json& operator[]( const json_pointer& );
      const json& operator[]( const json_pointer& ) const;
      json& operator[]( const char* );
      const json& operator[]( const char* ) const;
      json& operator[]( const std::string& );
      json& at( const std::string& );
      const json& at( const std::string& ) const;
      json& at( std::size_t );
      const json& at( std::size_t ) const;
      json& front();
      const json& front() const;
      json& back();
      const json& back() const;

      bool contains( const json_pointer& ) const;
      iterator find( const std::string& ) const;
      iterator begin() const;
      iterator end() const;
      std::size_t size() const;
      bool empty() const;
      void clear();

      bool is_array() const;
      bool is_boolean() const;
      bool is_null() const;
      bool is_number() const;
      bool is_number_float() const;
      bool is_number_integer() const;
      bool is_number_unsigned() const;
      bool is_object() const;
      bool is_string() const;

      template< class T >
      T get() const;
      template< class T >
      T get_ref() const;
      std::string dump( int = -1 ) const;

      template< class... A >
      static json parse( A&&... );

      friend bool operator==( const json&, const json& );
      friend bool operator<( const json&, const json& );
      friend bool operator>( const json&, const json& );
      friend bool operator<=( const json&, const json& );
      friend bool operator>=( const json&, const json& );
      friend bool operator!=( const json&, const json& );
      friend std::istream& operator>>( std::istream&, json& );
      friend std::ostream& operator<<( std::ostream&, const json& );
   };

}  // namespace nlohmann
