
/* ==== FUN_004a9900 @ 004a9900 ==== 
 * signature: uint * __stdcall FUN_004a9900(int * param_1, uint param_2, int param_3)
 * body: 004a9900-004a9aa7
 */

uint * FUN_004a9900(int *param_1,uint param_2,int param_3)

{
  uint _Size;
  int *piVar1;
  int iVar2;
  ushort *puVar3;
  uint unaff_ESI;
  uint unaff_EDI;
  uint *puVar4;
  int *piVar5;
  undefined1 local_4 [4];
  
  if (param_1[1] != 0) {
    puVar4 = (uint *)0x0;
    iVar2 = FUN_00414050(param_1,param_2,param_3);
    if (iVar2 != -1) {
      FUN_004140c0(param_1,iVar2);
      if (((short)param_1[9] == 0) && (_Size = param_1[6], _Size != 0)) {
        puVar4 = (uint *)FUN_00410fa0(_Size,1);
        if (puVar4 == (uint *)0x0) {
          *(undefined2 *)(param_1 + 9) = DAT_0051bc2c;
          return (uint *)0x0;
        }
        puVar3 = (ushort *)FUN_00401360(puVar4);
        FID_conflict__memcpy(puVar3,(void *)(param_1[7] + *(int *)param_1[1]),_Size);
        FUN_0041f480(1,param_2,param_3,_Size,puVar3);
        FUN_00401390(puVar4);
        FUN_00414140(param_1);
      }
    }
    return puVar4;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 == (int *)0x0) {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      puVar4 = FUN_00428d50((undefined4 *)*param_1,param_2,param_3);
      return puVar4;
    }
    return (uint *)0x0;
  }
  puVar4 = (uint *)0x0;
  piVar5 = piVar1;
  iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1,local_4);
  iVar2 = FUN_004a93e0(iVar2);
  *(short *)(param_1 + 9) = (short)iVar2;
  if (((short)iVar2 == 0) && (unaff_ESI != 0)) {
    puVar4 = (uint *)FUN_00410fa0(unaff_ESI,1);
    if (puVar4 == (uint *)0x0) {
      *(undefined2 *)(param_1 + 9) = DAT_0051bc2c;
      return (uint *)0x0;
    }
    puVar3 = (ushort *)FUN_00401360(puVar4);
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,puVar3,unaff_ESI,0);
    iVar2 = FUN_004a93e0(iVar2);
    *(short *)(param_1 + 9) = (short)iVar2;
    if ((short)iVar2 != 0) {
      FUN_00401390(puVar4);
      FUN_0040eb00(puVar4);
      return (uint *)0x0;
    }
    FUN_0041f480(1,unaff_EDI,unaff_ESI,(uint)piVar5,puVar3);
    FUN_00401390(puVar4);
  }
  return puVar4;
}


