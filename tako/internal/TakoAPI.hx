package tako.internal;

#if cpp
typedef TakoAPI = tako.internal.NativeAPI;
#elseif js
typedef TakoAPI = tako.internal.WebAPI;
#else
#error "Platform not supported, yet..."
#end
