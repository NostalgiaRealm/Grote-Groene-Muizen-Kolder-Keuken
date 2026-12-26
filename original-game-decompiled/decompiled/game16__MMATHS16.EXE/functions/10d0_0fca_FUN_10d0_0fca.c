
/* ==== FUN_10d0_0fca @ 10d0:0fca ==== 
 * signature: undefined __stdcall16far FUN_10d0_0fca(void)
 * body: 10d0:0fca-10d0:103c;10d0:103e-10d0:1054
 */

void __stdcall16far FUN_10d0_0fca(long *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  long lVar6;
  int local_8;
  
  local_8 = 0;
  uVar3 = 1;
  uVar4 = (undefined2)((ulong)*DAT_1610_2a9c >> 0x10);
  iVar2 = (int)*DAT_1610_2a9c;
  iVar1 = *(int *)(iVar2 + 10);
  if ((-1 < iVar1) && ((uVar5 = 0x1610, 0 < iVar1 || (*(int *)(iVar2 + 8) != 0)))) {
    do {
      lVar6 = FUN_1150_03cc(uVar3,*(undefined4 *)&DAT_1610_2a9c);
      uVar4 = (undefined2)((ulong)lVar6 >> 0x10);
      iVar1 = (int)lVar6;
      if ((lVar6 != 0) &&
         ((*(long *)(iVar1 + 0x5e) != 0 &&
          ((*(long *)(iVar1 + 0x76) != 0 || (*(long *)(iVar1 + 0x6a) != 0)))))) {
        local_8 = local_8 + 1;
      }
      uVar3 = uVar3 + 1;
      uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1610_2a9c >> 0x10);
      iVar2 = (int)*(undefined4 *)*(undefined4 *)&DAT_1610_2a9c;
      iVar1 = *(int *)(iVar2 + 10);
      uVar5 = unaff_SS;
    } while (((int)uVar3 >> 0xf < iVar1) ||
            (((int)uVar3 >> 0xf <= iVar1 && (uVar3 <= *(uint *)(iVar2 + 8)))));
  }
  *param_1 = (long)local_8;
  return;
}


