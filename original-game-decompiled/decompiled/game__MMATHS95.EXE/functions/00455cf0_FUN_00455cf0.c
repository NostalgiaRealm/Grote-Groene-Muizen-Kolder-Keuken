
/* ==== FUN_00455cf0 @ 00455cf0 ==== 
 * signature: undefined1 __stdcall FUN_00455cf0(int * param_1)
 * body: 00455cf0-00455e6c
 */

undefined1 FUN_00455cf0(int *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  undefined1 uVar8;
  uint *puVar9;
  uint *puVar10;
  uint local_34;
  undefined1 local_2e [8];
  undefined2 local_26;
  
  cVar5 = (char)DAT_005193c8;
  sVar1 = *(short *)(*param_1 + 8);
  sVar2 = *(short *)(*param_1 + 6);
  sVar3 = *(short *)(**(int **)(DAT_00512fec + 2) + 8);
  sVar4 = *(short *)(**(int **)(DAT_00512fec + 2) + 6);
  DAT_005193c8 = 0;
  *DAT_005193e0 = *DAT_005193e0 & 0xff7f;
  if (DAT_005193cc == 0) {
    if ((*(uint *)**(undefined4 **)(DAT_00512fec + 2) & 0xffff0000) != 0) {
      puVar9 = (uint *)**(undefined4 **)(DAT_00512fec + 2);
      puVar10 = &local_34;
      for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      *(short *)puVar10 = (short)*puVar9;
      local_26 = 0;
      if (cVar5 != '\0') {
        FUN_0048f510();
        FUN_004170c0();
      }
      iVar7 = **(int **)(DAT_00512fec + 2);
      if (((*(int **)(iVar7 + 0x48) == (int *)0x0) ||
          (*(short *)(**(int **)(iVar7 + 0x48) + 0xe) != 1)) ||
         (uVar6 = 0x100, *(short *)(iVar7 + 0x20) != 1)) {
        uVar6 = 2;
      }
      FUN_00488010(iVar7,&local_34,local_2e,local_2e,uVar6 | 1);
    }
    iVar7 = *param_1;
    if (((*(short *)(iVar7 + 0xe) == -0x4000) && ((*(byte *)(iVar7 + 0x32) & 0x20) != 0)) &&
       (*(int *)(iVar7 + 0x34) != 0)) {
      *(int **)(DAT_00512fec + 2) = param_1;
      uVar8 = 1;
      DAT_005193e4 = *(undefined4 *)(*param_1 + 0x34);
      DAT_005193c8 = 1;
      *(byte *)DAT_005193e0 = (byte)*DAT_005193e0 | 0x80;
    }
    else {
      iVar7 = FUN_00480be0(param_1);
      uVar8 = (undefined1)iVar7;
    }
  }
  else {
    *(int **)(DAT_00512fec + 2) = param_1;
    uVar8 = 1;
  }
  if ((sVar1 != sVar3) || (sVar2 != sVar4)) {
    FUN_00455c80(sVar1,sVar2);
    if (DAT_005193e0[0xb7] != 0) {
      FUN_00484ea0();
    }
    FUN_00455a90(0,0);
  }
  FUN_00401710();
  return uVar8;
}


