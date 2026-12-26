
/* ==== FUN_00496ef0 @ 00496ef0 ==== 
 * signature: short __stdcall FUN_00496ef0(int param_1, int param_2, char param_3)
 * body: 00496ef0-00496fef
 */

short FUN_00496ef0(int param_1,int param_2,char param_3)

{
  short sVar1;
  int *piVar2;
  undefined **ppuVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = (uint *)0x0;
  sVar1 = 0;
  FUN_004129d0(param_1);
  piVar2 = (int *)FUN_00412990(param_1,param_2);
  if (piVar2[2] == -1) {
LAB_00496fca:
    if (sVar1 == 0) goto LAB_00496fdc;
  }
  else {
    if ((*(ushort *)(piVar2 + 3) & 0xc0) != 0) {
      FUN_0042bd10(param_1,param_2);
      goto LAB_00496fca;
    }
    if ((*(ushort *)(piVar2 + 3) & 0x20) != 0) {
      sVar1 = FUN_00496e00(param_1,param_2,(int)piVar2,param_3);
      goto LAB_00496fca;
    }
    if (*(int *)(param_1 + 0xe) == 0) {
      sVar1 = 0xca;
      goto LAB_00496fca;
    }
    ppuVar3 = FUN_00426a90(*piVar2);
    puVar5 = (uint *)(*(code *)*ppuVar3)(param_1,*piVar2,piVar2[1]);
    if (puVar5 != (uint *)0x0) {
      piVar2[4] = (int)puVar5;
      FUN_00401360(puVar5);
      uVar4 = FUN_004132a0(*(uint *)(param_1 + 0xe),piVar2[2] + 8);
      *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) | 0x20;
      sVar1 = (short)uVar4;
      DAT_0050f480 = 0;
      if (param_3 != '\0') {
        sVar1 = FUN_00496e00(param_1,param_2,(int)piVar2,param_3);
      }
      goto LAB_00496fca;
    }
    sVar1 = DAT_0051bc2c;
    if (DAT_0051bc2c == 0) {
      sVar1 = 0xd1;
      goto LAB_00496fca;
    }
  }
  FUN_0040eb00(puVar5);
  piVar2[4] = 0;
LAB_00496fdc:
  *(short *)(param_1 + 0x66) = sVar1;
  FUN_00412a00(param_1);
  return sVar1;
}


