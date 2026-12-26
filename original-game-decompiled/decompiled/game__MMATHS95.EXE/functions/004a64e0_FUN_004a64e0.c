
/* ==== FUN_004a64e0 @ 004a64e0 ==== 
 * signature: undefined4 __stdcall FUN_004a64e0(undefined4 param_1, int * param_2)
 * body: 004a64e0-004a6674
 */

undefined4 FUN_004a64e0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uVar6 = 0;
  iVar3 = FUN_004010c0(param_1);
  if (*param_2 == 0x71) {
    if (param_2[1] != 0x243) {
      return 0x80040bbc;
    }
    bVar2 = FUN_00407fb0(param_1,&local_6);
    if (!bVar2) {
      return 0x80040002;
    }
    iVar4 = FUN_004f4930((uint *)param_2[2]);
    uStack_4 = (undefined2)iVar4;
    uStack_2 = (undefined2)((uint)iVar4 >> 0x10);
    if (iVar4 == 0) {
      uVar6 = 0x80040002;
    }
    else {
      iVar4 = FUN_004010e0(iVar4);
      if (0 < iVar4) {
        FUN_00422200((undefined4 *)CONCAT22(uStack_2,uStack_4),iVar4 - 1);
      }
      FUN_004cffc0(param_1,(undefined4 *)CONCAT22(uStack_2,uStack_4));
      *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) | 8;
      FUN_004421c0(param_1,0x2004);
    }
  }
  else {
    if (*param_2 != 0x242) {
      return 0x80040bbb;
    }
    if (param_2[1] != 0x2ab) {
      return 0x80040bbc;
    }
    bVar2 = FUN_00407fb0(param_1,&local_6);
    if (!bVar2) {
      return 0x80040002;
    }
    piVar1 = *(int **)(iVar3 + 0x10);
    puVar5 = (uint *)param_2[2];
    if ((puVar5 != (uint *)0x0) && (param_2[1] == 0x2ab)) {
      puVar5 = (uint *)FUN_004f4930(puVar5);
    }
    uStack_4 = SUB42(puVar5,0);
    uStack_2 = (undefined2)((uint)puVar5 >> 0x10);
    if (puVar5 == (uint *)0x0) {
      uVar6 = 0x80040001;
    }
    else {
      FUN_00424ef0(0,(int)*(short *)(*piVar1 + 0x3c),puVar5,0,piVar1);
      if ((CONCAT22(uStack_2,uStack_4) != 0) && (param_2[1] == 0x2ab)) {
        FUN_0041fb50((undefined4 *)&uStack_4);
      }
      FUN_00423130(piVar1);
      FUN_00443200(param_1,'\x01');
      FUN_00438540(param_1);
      FUN_004421c0(param_1,0x2004);
      *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) | 8;
    }
  }
  FUN_00407db0(param_1,local_6);
  return uVar6;
}


