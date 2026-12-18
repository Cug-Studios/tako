package tako.internal;

abstract Pointer(PointerImpl) from PointerImpl to PointerImpl
{
  public function new(value:PointerImpl)
  {
    this = value;
  }
}

#if cpp
typedef PointerImpl = tako.internal.NativeAPI.UIntPtr;
#else
typedef PointerImpl = Dynamic;
#end