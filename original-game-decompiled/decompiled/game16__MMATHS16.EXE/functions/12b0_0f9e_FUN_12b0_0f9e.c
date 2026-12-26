
/* ==== FUN_12b0_0f9e @ 12b0:0f9e ==== 
 * signature: undefined __stdcall16far FUN_12b0_0f9e(void)
 * body: 12b0:0f9e-12b0:100e;12b0:1010-12b0:111f
 */

void __stdcall16far FUN_12b0_0f9e(int param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint *unaff_CS;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  
  bVar2 = 0;
  iVar3 = *param_3;
  iVar1 = ((int *)param_3)[1];
  puVar4 = unaff_CS;
  if ((*(byte *)(param_1 + 0xd) & 4) != 0) {
    if (*(int *)(param_1 + 6) != 0) {
      unaff_CS = (uint *)&UINT_1610_1740;
      GLOBALFREE();
      *(undefined2 *)(param_1 + 6) = 0;
    }
    puVar4 = unaff_CS;
    if (*(int *)(param_1 + 8) != 0) {
      puVar4 = (uint *)&UINT_1610_1740;
      GLOBALFREE(unaff_CS,*(undefined2 *)(param_1 + 8));
      *(undefined2 *)(param_1 + 8) = 0;
    }
  }
  if (*(int *)(iVar3 + 0x3e) == 0) {
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
  }
  else {
    *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(iVar3 + 0x3e);
  }
  if (*(int *)(iVar3 + 0x40) == 0) {
    *(undefined2 *)(param_1 + 0x12) = 0xffff;
  }
  else {
    *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(iVar3 + 0x40);
  }
  *(undefined4 *)(param_1 + 0x14) = 0x270f0001;
  iVar3 = *(int *)(iVar3 + 0x42);
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  *(int *)(param_1 + 0x18) = iVar3;
  puVar5 = puVar4;
  if (*(int *)(param_1 + 8) != 0) {
    puVar5 = (uint *)&UINT_1610_1740;
    lVar6 = GLOBALLOCK(puVar4,*(undefined2 *)(param_1 + 8));
    if (lVar6 != 0) {
      bVar2 = *(byte *)((int)lVar6 + 6) & 1;
      puVar5 = (uint *)&UINT_1610_1740;
      GLOBALUNLOCK((uint *)&UINT_1610_1740,*(undefined2 *)(param_1 + 8));
    }
  }
  puVar4 = puVar5;
  if ((DAT_1610_05c0 != 0) && (*(int *)(param_1 + 8) != 0)) {
    puVar4 = (uint *)&UINT_1610_1740;
    GLOBALFREE(puVar5,*(undefined2 *)(param_1 + 8));
    *(undefined2 *)(param_1 + 8) = 0;
  }
  if ((DAT_1610_05be != 0) && (bVar2 != 0)) {
    puVar5 = puVar4;
    if (*(int *)(param_1 + 8) != 0) {
      puVar5 = (uint *)&UINT_1610_1740;
      GLOBALFREE(puVar4,*(undefined2 *)(param_1 + 8));
      *(undefined2 *)(param_1 + 8) = 0;
    }
    if (*(int *)(param_1 + 6) != 0) {
      GLOBALFREE(puVar5,*(undefined2 *)(param_1 + 6));
      *(undefined2 *)(param_1 + 6) = 0;
    }
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 4;
    FUN_12b0_0f2c(param_1,param_2);
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xfb;
  }
  DAT_1610_05c0 = 0;
  DAT_1610_05be = 0;
  return;
}


