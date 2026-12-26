
/* ==== FUN_004edc30 @ 004edc30 ==== 
 * signature: undefined __stdcall FUN_004edc30(ushort param_1, int * param_2)
 * body: 004edc30-004edcfe
 */

void FUN_004edc30(ushort param_1,int *param_2)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  short local_4;
  short sStack_2;
  
  uVar2 = FUN_00420680((short *)&param_1,'\0');
  if ((char)uVar2 == '\0') {
    *param_2 = 0;
    return;
  }
  if (*(char *)(DAT_005125d4 + 0x16fb) == '\0') {
    iVar3 = DAT_005125d4 + -0x48 + (short)param_1 * 0x18;
  }
  else {
    iVar3 = DAT_005125d4 + 0x5e8 + (short)param_1 * 0x18;
  }
  if ((short)param_1 < 0x40) {
    bVar4 = (*(uint *)(((short)(param_1 & 0xffe7) >> 3) + 0x1424 + DAT_005125d4) &
            1 << ((byte)param_1 & 0x1f)) != 0;
  }
  else {
    bVar4 = false;
  }
  if ((bVar4) &&
     (psVar1 = (short *)(DAT_005125d4 + 0x12ec + (short)param_1 * 4), *psVar1 != -0x8000)) {
    uVar2 = *(undefined4 *)psVar1;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
  }
  sStack_2 = (short)((uint)uVar2 >> 0x10);
  local_4 = (short)uVar2;
  param_2[1] = (int)sStack_2;
  *param_2 = (int)local_4;
  return;
}


