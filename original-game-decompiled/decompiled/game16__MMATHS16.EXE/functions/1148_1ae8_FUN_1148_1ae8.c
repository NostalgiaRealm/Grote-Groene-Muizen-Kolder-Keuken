
/* ==== FUN_1148_1ae8 @ 1148:1ae8 ==== 
 * signature: undefined __stdcall16far FUN_1148_1ae8(void)
 * body: 1148:1ae8-1148:1b49
 */

void __stdcall16far FUN_1148_1ae8(long param_1,undefined4 param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_6;
  
  local_6 = param_2;
  uVar2 = param_1 / 4;
  uVar1 = uVar2 >> 0x10;
  if ((-1 < (long)uVar2) &&
     ((0xffff < (long)uVar2 || (iVar4 = (int)uVar2, uVar2 = uVar2 & 0xffff, iVar4 != 0)))) {
    iVar4 = (int)uVar2;
    iVar3 = (int)uVar1 + -1 + (uint)(iVar4 != 0);
    do {
      do {
        FUN_1148_1804(local_6);
        local_6 = CONCAT22(local_6._2_2_ + (-(uint)(0xfffb < (uint)local_6) & 0xd0),
                           (uint)local_6 + 4);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return;
}


