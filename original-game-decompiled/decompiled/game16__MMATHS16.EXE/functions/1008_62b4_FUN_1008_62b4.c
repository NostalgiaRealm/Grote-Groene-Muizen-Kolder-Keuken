
/* ==== FUN_1008_62b4 @ 1008:62b4 ==== 
 * signature: undefined __cdecl16far FUN_1008_62b4(void)
 * body: 1008:62b4-1008:62de;1008:62e0-1008:6301;1008:6308-1008:630f
 */

int __cdecl16far FUN_1008_62b4(undefined4 param_1)

{
  int iVar1;
  
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    iVar1 = FUN_1008_63a4(0);
  }
  else {
    iVar1 = FUN_1008_6310((int)param_1,param_1._2_2_);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int)param_1 + 0xf0) & 0x40) != 0) {
        iVar1 = FUN_1008_0f16(*(undefined1 *)((int)param_1 + 0xb));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


