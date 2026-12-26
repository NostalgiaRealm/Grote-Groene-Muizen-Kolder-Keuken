
/* ==== FUN_11a8_01ee @ 11a8:01ee ==== 
 * signature: undefined __stdcall16far FUN_11a8_01ee(void)
 * body: 11a8:01ee-11a8:024f
 */

void __stdcall16far FUN_11a8_01ee(long param_1,undefined4 param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_6;
  
  local_6 = param_2;
  uVar2 = param_1 / 2;
  uVar1 = uVar2 >> 0x10;
  if ((-1 < (long)uVar2) &&
     ((0xffff < (long)uVar2 || (iVar4 = (int)uVar2, uVar2 = uVar2 & 0xffff, iVar4 != 0)))) {
    iVar4 = (int)uVar2;
    iVar3 = (int)uVar1 + -1 + (uint)(iVar4 != 0);
    do {
      do {
        FUN_1148_173e(local_6);
        local_6 = CONCAT22(local_6._2_2_ + (-(uint)(0xfffd < (uint)local_6) & 0xd0),
                           (uint)local_6 + 2);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return;
}


