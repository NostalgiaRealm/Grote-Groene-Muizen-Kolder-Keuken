
/* ==== FUN_004241c0 @ 004241c0 ==== 
 * signature: ushort __stdcall FUN_004241c0(ushort param_1, char param_2)
 * body: 004241c0-0042424f
 */

ushort FUN_004241c0(ushort param_1,char param_2)

{
  ushort uVar1;
  ushort *puVar2;
  ushort local_2;
  
  if ((short)param_1 < 0) {
    return param_1;
  }
  puVar2 = FUN_0040ff10(DAT_005108a0,param_1,param_2,&local_2);
  if (puVar2 == (ushort *)0x0) {
    return 0xffff;
  }
  if (*(int *)puVar2 == 4) {
    return puVar2[2];
  }
  uVar1 = *(ushort *)(*DAT_005108a4 + 8);
  puVar2[0] = 4;
  puVar2[1] = 0;
  *(int *)(puVar2 + 2) = (int)(short)uVar1;
  FUN_004232b0(DAT_005108a4,(int)(short)uVar1);
  FUN_004319b0((int *)DAT_005108a4,uVar1,param_1);
  return uVar1;
}


