
/* ==== FUN_1400_10ea @ 1400:10ea ==== 
 * signature: undefined __stdcall16far FUN_1400_10ea(void)
 * body: 1400:10ea-1400:1177
 */

undefined2 __stdcall16far FUN_1400_10ea(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined2 local_a;
  undefined2 uStack_8;
  undefined1 local_3;
  
  uVar3 = DAT_1610_29f0;
  local_3 = '\0';
  iVar1 = *(int *)((int)*DAT_1610_2a9c + 8);
  iVar5 = 0;
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      if (local_3 != '\0') break;
      lVar2 = *(long *)((int)*DAT_1610_2a9c + iVar4 + 0x1c);
      if (lVar2 != 0) {
        DAT_1610_29f0._2_2_ = (int)((ulong)lVar2 >> 0x10);
        local_a = (int)uVar3;
        if ((local_a != (int)lVar2) ||
           (uStack_8 = (int)((ulong)uVar3 >> 0x10), uStack_8 != DAT_1610_29f0._2_2_)) {
          DAT_1610_29f0 = lVar2;
          FUN_1168_0948();
          local_3 = FUN_1400_10a4(param_1,param_2);
          FUN_1168_0986(DAT_1610_29f0);
        }
      }
      iVar4 = iVar4 + 6;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  DAT_1610_29f0 = uVar3;
  return (int)CONCAT31((int3)((ulong)uVar3 >> 8),local_3);
}


