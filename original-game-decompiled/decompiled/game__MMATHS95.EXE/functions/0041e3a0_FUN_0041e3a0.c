
/* ==== FUN_0041e3a0 @ 0041e3a0 ==== 
 * signature: bool __thiscall FUN_0041e3a0(void * this, undefined4 * param_1, int param_2, int param_3)
 * body: 0041e3a0-0041e53a
 */

bool __thiscall FUN_0041e3a0(void *this,undefined4 *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint *puVar5;
  undefined2 uVar8;
  int iVar6;
  undefined4 *puVar7;
  undefined2 extraout_var;
  undefined4 *puVar9;
  undefined4 *puVar10;
  short local_2a;
  uint local_28 [10];
  
  sVar1 = *(short *)(param_1 + 3);
  sVar2 = *(short *)((int)param_1 + 10);
  sVar3 = *(short *)(param_1 + 2);
  uVar8 = (undefined2)((uint)this >> 0x10);
  sVar4 = *(short *)((int)param_1 + 6);
  if (0 < *(short *)(param_1 + 1)) {
    param_2 = 1;
  }
  puVar9 = param_1;
  if (param_2 != 0) {
    if (DAT_005193fc == (undefined4 *)0x0) {
      return false;
    }
    puVar9 = (undefined4 *)*DAT_005193fc;
    if (*(short *)(param_1 + 1) < 0) {
      puVar10 = puVar9;
      for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *param_1;
        param_1 = param_1 + 1;
        puVar10 = puVar10 + 1;
      }
      *(undefined2 *)puVar10 = *(undefined2 *)param_1;
      puVar7 = (undefined4 *)0x0;
    }
    else {
      *puVar9 = *param_1;
      puVar9[1] = param_1[1];
      puVar9[2] = param_1[2];
      *(undefined2 *)(puVar9 + 3) = *(undefined2 *)(param_1 + 3);
      *(ushort *)(puVar9 + 1) = *(ushort *)(puVar9 + 1) | 0x8000;
      *(undefined2 *)(puVar9 + 4) = 1;
      *(undefined2 *)((int)puVar9 + 0x1e) = 0;
      *(undefined2 *)(puVar9 + 8) = 1;
      *(undefined2 *)((int)puVar9 + 0x22) = 1;
      *(undefined2 *)(puVar9 + 9) = 1;
      if (*(undefined4 **)((int)puVar9 + 0x2a) == (undefined4 *)0x0) {
        return false;
      }
      puVar10 = (undefined4 *)**(undefined4 **)((int)puVar9 + 0x2a);
      *(undefined2 *)(puVar10 + 1) = 0;
      *(undefined2 *)((int)puVar10 + 6) = 1;
      *(undefined2 *)(puVar10 + 2) = 0;
      *(undefined2 *)(puVar10 + 4) = 1;
      if (param_3 == 0) {
        *puVar10 = 1;
        iVar6 = DAT_005193e0;
        puVar7 = (undefined4 *)((int)puVar10 + 0x12);
        *(undefined4 *)((int)puVar10 + 10) = *(undefined4 *)(DAT_005193e0 + 0xf8);
        *(undefined2 *)((int)puVar10 + 0xe) = *(undefined2 *)(iVar6 + 0xfc);
        iVar6 = DAT_005193e0;
        *puVar7 = *(undefined4 *)(DAT_005193e0 + 0xf2);
        *(undefined2 *)((int)puVar10 + 0x16) = *(undefined2 *)(iVar6 + 0xf6);
      }
      else {
        *puVar10 = 1;
        *(undefined2 *)((int)puVar10 + 10) = 0xffff;
        *(undefined2 *)(puVar10 + 3) = 0xffff;
        *(undefined2 *)((int)puVar10 + 0xe) = 0xffff;
        *(undefined2 *)((int)puVar10 + 0x12) = 0;
        *(undefined2 *)(puVar10 + 5) = 0;
        *(undefined2 *)((int)puVar10 + 0x16) = 0;
        puVar7 = puVar10;
      }
    }
    uVar8 = (undefined2)((uint)puVar7 >> 0x10);
    *(undefined2 *)((int)puVar9 + 0x32) = 0x10;
  }
  if (DAT_005183b0 != 0) {
    iVar6 = FUN_004558c0((int)puVar9,sVar1 - sVar3);
    uVar8 = extraout_var;
    if (iVar6 != 0) {
      return true;
    }
  }
  FUN_0041dec0(local_28,param_3,CONCAT22(uVar8,*(undefined2 *)(puVar9 + 8)),sVar1 - sVar3,
               sVar2 - sVar4,&local_2a);
  puVar5 = FUN_0041e210(local_28,(int)puVar9,param_2);
  return (bool)('\x01' - (puVar5 == (uint *)0x0));
}


