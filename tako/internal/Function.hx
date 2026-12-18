package tako.internal;

abstract Function<T>(FunctionImpl<T>) to FunctionImpl<T>
{
  public static macro function fromStaticFunction(expr:haxe.macro.Expr):haxe.macro.Expr
  {
    if (haxe.macro.Context.defined('cpp'))
      return macro cpp.Callable.fromStaticFunction(${expr});
    else
      return macro ${expr};
  }

  public function new(value:FunctionImpl<T>)
  {
    this = value;
  }
}

#if cpp
typedef FunctionImpl<T> = cpp.Callable<T>;
#else
typedef FunctionImpl<T> = T;
#end