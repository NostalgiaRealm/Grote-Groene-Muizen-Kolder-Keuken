
/* ==== FUN_1450_1d1e @ 1450:1d1e ==== 
 * signature: undefined __stdcall16far FUN_1450_1d1e(void)
 * body: 1450:1d1e-1450:1d97
 */

long __stdcall16far FUN_1450_1d1e(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined1 local_3e [58];
  undefined2 local_4;
  
  lVar2 = FUN_1450_1022(local_3e,unaff_SS,param_3);
  local_4 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 == 0) {
    lVar2 = FUN_1450_1e96(param_1,param_2,*(undefined4 *)0x9178);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)0x9152;
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 4;
    uVar1 = 0;
    if (lVar2 != 0) {
      uVar1 = 0x800407ec;
    }
    local_4 = (undefined2)((ulong)uVar1 >> 0x10);
    FUN_1450_114c(local_3e,unaff_SS);
    lVar2 = CONCAT22(local_4,(int)uVar1);
  }
  return lVar2;
}


