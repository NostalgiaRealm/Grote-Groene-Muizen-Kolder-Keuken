
/* ==== FUN_00485f10 @ 00485f10 ==== 
 * signature: bool __stdcall FUN_00485f10(undefined4 param_1, int * param_2)
 * body: 00485f10-00485fce
 */

bool FUN_00485f10(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  short sVar4;
  bool bVar5;
  int local_8;
  int local_4;
  
  iVar1 = *param_2;
  if ((*(int *)(iVar1 + 0xe) == 0) && (*(int *)(iVar1 + 0x12) == 0)) {
    return true;
  }
  FUN_00421470(iVar1,&local_8,&local_4);
  uVar2 = FUN_00404f70(param_1,(short *)(*param_2 + 2));
  bVar5 = false;
  if ((char)uVar2 != '\0') {
    uVar3 = FUN_00402160(*(uint *)(local_8 + 4),1);
    sVar4 = param_1._2_2_ - *(short *)(*param_2 + 4);
    bVar5 = (ushort)((ushort)*(byte *)((uint)(ushort)((((short)*(undefined4 *)(local_8 + 8) -
                                                       ((short)param_1 - *(short *)(*param_2 + 2)))
                                                      + -1) * (short)uVar3) +
                                       (uint)(ushort)(sVar4 >> 3) + local_4) &
                    1 << (7 - ((byte)sVar4 & 7) & 0x1f)) == 0;
  }
  return bVar5;
}


