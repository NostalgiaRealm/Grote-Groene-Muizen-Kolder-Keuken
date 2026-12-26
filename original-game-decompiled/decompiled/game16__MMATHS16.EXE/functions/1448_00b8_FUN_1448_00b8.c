
/* ==== FUN_1448_00b8 @ 1448:00b8 ==== 
 * signature: undefined __stdcall16far FUN_1448_00b8(void)
 * body: 1448:00b8-1448:014a;1448:014c-1448:016c
 */

undefined4 __stdcall16far FUN_1448_00b8(long *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  long lVar5;
  undefined2 local_c;
  undefined2 uStack_a;
  int local_8;
  
  uStack_a = 0;
  local_8 = 0;
  uVar3 = 1;
  uVar4 = (undefined2)((ulong)*DAT_1610_2a9c >> 0x10);
  iVar2 = (int)*DAT_1610_2a9c;
  iVar1 = *(int *)(iVar2 + 10);
  if ((-1 < iVar1) && ((0 < iVar1 || (*(int *)(iVar2 + 8) != 0)))) {
    do {
      lVar5 = FUN_1150_03cc(uVar3,DAT_1610_2a9c);
      uVar4 = (undefined2)((ulong)lVar5 >> 0x10);
      iVar1 = (int)lVar5;
      if ((lVar5 != 0) &&
         ((*(long *)(iVar1 + 0x5e) != 0 &&
          (((*(long *)(iVar1 + 0x76) != 0 || (*(long *)(iVar1 + 0x6a) != 0)) &&
           (local_8 = local_8 + 1, local_8 == param_2)))))) {
        *param_1 = (long)*(int *)(iVar1 + 0x3b6);
        local_c = 0;
        goto LAB_1448_0162;
      }
      uVar3 = uVar3 + 1;
      uVar4 = (undefined2)((ulong)*DAT_1610_2a9c >> 0x10);
      iVar2 = (int)*DAT_1610_2a9c;
      iVar1 = *(int *)(iVar2 + 10);
    } while (((int)uVar3 >> 0xf < iVar1) ||
            (((int)uVar3 >> 0xf <= iVar1 && (uVar3 <= *(uint *)(iVar2 + 8)))));
  }
  local_c = 0x7d8;
  uStack_a = 0x8004;
  *param_1 = 0;
LAB_1448_0162:
  return CONCAT22(uStack_a,local_c);
}


