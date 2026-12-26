
/* ==== FUN_0047d570 @ 0047d570 ==== 
 * signature: SIZE_T __stdcall FUN_0047d570(DWORD param_1)
 * body: 0047d570-0047d58f
 */

SIZE_T FUN_0047d570(DWORD param_1)

{
  undefined4 uVar1;
  SIZE_T SVar2;
  
  uVar1 = FUN_0047d650(param_1);
  if ((char)uVar1 == '\0') {
    SVar2 = GlobalCompact(param_1);
    return SVar2;
  }
  return param_1;
}


