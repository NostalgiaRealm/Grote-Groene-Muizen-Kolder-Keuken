
/* ==== FUN_00408540 @ 00408540 ==== 
 * signature: undefined8 __stdcall FUN_00408540(uint * param_1, uint * param_2)
 * body: 00408540-00408609
 */

undefined8 FUN_00408540(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (((short)param_1[1] < 0) && (*(short *)((int)param_1 + 0xe) == -0x4000)) {
    return CONCAT44(param_1,param_1);
  }
  if ((((DAT_005193c8 != 0) && (0 < (short)param_1[1])) &&
      (uVar1 = *param_1, (uVar1 & 0xffff0000) == 0)) &&
     (((uVar1 != 0x7fff && ((uVar1 & 0x8000) == 0)) &&
      (puVar2 = (undefined4 *)FUN_00480130((short)uVar1), puVar2 != (undefined4 *)0x0)))) {
    return CONCAT44(*puVar2,*puVar2);
  }
  puVar4 = param_2;
  for (iVar3 = 0x15; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  if ((short)param_1[1] < 0) {
    puVar4 = param_2;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *param_1;
      param_1 = param_1 + 1;
      puVar4 = puVar4 + 1;
    }
    *(short *)puVar4 = (short)*param_1;
  }
  else {
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    param_2[2] = param_1[2];
    *(short *)(param_2 + 3) = (short)param_1[3];
    *(ushort *)(param_2 + 1) = (ushort)param_2[1] | 0x8000;
    *(undefined2 *)(param_2 + 8) = 1;
    *(undefined2 *)((int)param_2 + 0x22) = 1;
    *(undefined2 *)(param_2 + 9) = 1;
    *(undefined4 *)((int)param_2 + 0x2a) = DAT_00519308;
  }
  *(undefined2 *)((int)param_2 + 0xe) = 0xc000;
  *(undefined2 *)((int)param_2 + 0x32) = 0x10;
  return CONCAT44(param_2,param_2);
}


