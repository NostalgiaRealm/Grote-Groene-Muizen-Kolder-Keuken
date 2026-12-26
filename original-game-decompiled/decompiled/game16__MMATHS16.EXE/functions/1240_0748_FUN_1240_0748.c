
/* ==== FUN_1240_0748 @ 1240:0748 ==== 
 * signature: undefined __stdcall16far FUN_1240_0748(void)
 * body: 1240:0748-1240:0782;1240:0784-1240:078b
 */

undefined1 __stdcall16far
FUN_1240_0748(long *param_1,undefined2 param_2,long *param_3,undefined2 param_4)

{
  char cVar1;
  undefined1 uVar2;
  
  if ((*param_3 != 2) && (*param_1 != 2)) {
    cVar1 = FUN_1240_06ee(param_3,param_4);
    if (cVar1 != '\0') {
      uVar2 = FUN_1240_06ee(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}


