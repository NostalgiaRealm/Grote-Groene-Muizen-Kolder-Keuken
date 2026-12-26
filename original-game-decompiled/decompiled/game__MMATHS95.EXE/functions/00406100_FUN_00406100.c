
/* ==== FUN_00406100 @ 00406100 ==== 
 * signature: uint __stdcall FUN_00406100(undefined4 param_1, int param_2, short param_3)
 * body: 00406100-004061b5
 */

uint FUN_00406100(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint in_EAX;
  uint uVar4;
  int iVar5;
  short sVar6;
  
  if (param_2 == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar1 = *DAT_0051089c;
  iVar5 = param_2 * 0xb + -0xb;
  piVar2 = *(int **)(iVar1 + 0x1e + iVar5 * 2);
  iVar5 = iVar1 + 0x16 + iVar5 * 2;
  iVar3 = *piVar2;
  sVar6 = *(short *)(param_3 * 2 + 0x2c + iVar3);
  if (sVar6 < 0) {
    sVar6 = *(short *)(iVar3 + 0x2c);
    if (sVar6 < 0) {
      return CONCAT22((short)((uint)piVar2 >> 0x10),sVar6) & 0xffffff00;
    }
    piVar2 = *(int **)(iVar1 + 0x1e + sVar6 * 0x16);
    iVar5 = iVar1 + 0x16 + sVar6 * 0x16;
    sVar6 = *(short *)(*piVar2 + 0x2c + param_3 * 2);
    if (sVar6 < 0) {
      return (uint)piVar2 & 0xffffff00;
    }
  }
  uVar4 = FUN_0040fea0((short)DAT_0051b7a0,
                       *(undefined4 *)
                        (**(int **)(iVar5 + 8) + 0x60 +
                        *(short *)(**(int **)(iVar5 + 4) + 0x1c + sVar6 * 0xe) * 0xc),
                       *(undefined2 *)(**(int **)(iVar5 + 4) + sVar6 * 0xe + 0x1e));
  return uVar4;
}


