
/* ==== FUN_004270e0 @ 004270e0 ==== 
 * signature: uint * __stdcall FUN_004270e0(int param_1, int param_2)
 * body: 004270e0-004271d7
 */

uint * FUN_004270e0(int param_1,int param_2)

{
  short sVar1;
  int *piVar2;
  undefined **ppuVar3;
  uint *puVar4;
  
  puVar4 = (uint *)0x0;
  FUN_004129d0(param_1);
  sVar1 = FUN_00412dc0(param_1,param_2,4);
  if (sVar1 != 0) goto LAB_004271bd;
  piVar2 = (int *)FUN_00412990(param_1,param_2);
  if (piVar2[2] == -1) {
LAB_004271b8:
    if (sVar1 == 0) goto LAB_004271c5;
  }
  else {
    if (*(int *)(param_1 + 0xe) == 0) {
      sVar1 = 0xca;
      goto LAB_004271b8;
    }
    if (piVar2[4] != 0) {
      sVar1 = 0;
      if ((*(byte *)(piVar2 + 3) & 0x20) != 0) {
        sVar1 = FUN_00496e00(param_1,param_2,(int)piVar2,'\x01');
      }
      puVar4 = (uint *)piVar2[4];
      piVar2[4] = 0;
      *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) & 0xbf;
LAB_004271ab:
      FUN_00413060(param_1,piVar2[1] + 8);
      goto LAB_004271b8;
    }
    *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) | 0x80;
    ppuVar3 = FUN_00426a90(*piVar2);
    puVar4 = (uint *)(*(code *)*ppuVar3)(param_1,*piVar2,piVar2[1]);
    if (puVar4 == (uint *)0x0) {
      sVar1 = DAT_0051bc2c;
      if (DAT_0051bc2c == 0) {
        sVar1 = 0xd1;
        goto LAB_004271b8;
      }
    }
    else {
      sVar1 = (*(code *)ppuVar3[3])(param_1,puVar4,*piVar2,piVar2[1],piVar2[2]);
      if (sVar1 == 0) goto LAB_004271ab;
    }
  }
LAB_004271bd:
  FUN_0040eb00(puVar4);
  puVar4 = (uint *)0x0;
LAB_004271c5:
  *(short *)(param_1 + 0x66) = sVar1;
  FUN_00412a00(param_1);
  return puVar4;
}


