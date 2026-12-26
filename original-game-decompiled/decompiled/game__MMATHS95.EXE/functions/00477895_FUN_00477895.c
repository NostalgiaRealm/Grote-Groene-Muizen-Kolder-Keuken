
/* ==== FUN_00477895 @ 00477895 ==== 
 * signature: undefined __stdcall FUN_00477895(undefined2 * param_1, byte * param_2, int param_3, byte param_4)
 * body: 00477895-00477905
 */

void FUN_00477895(undefined2 *param_1,byte *param_2,int param_3,byte param_4)

{
  undefined4 uVar1;
  byte bVar2;
  short sVar3;
  char cVar4;
  
  if (DAT_005137b0 != 0) {
    bVar2 = param_4 & 7;
    cVar4 = bVar2 + 1;
    bVar2 = *param_2 >> bVar2 | *param_2 << 8 - bVar2;
    sVar3 = DAT_005137b0;
    while( true ) {
      uVar1 = *(undefined4 *)((uint)(bVar2 & 1) * 4 + param_3);
      *param_1 = (short)uVar1;
      *(char *)(param_1 + 1) = (char)((uint)uVar1 >> 0x10);
      sVar3 = sVar3 + -1;
      if (sVar3 == 0) break;
      param_1 = (undefined2 *)((int)param_1 + 3);
      bVar2 = bVar2 << 1 | (char)bVar2 < '\0';
      cVar4 = cVar4 + -1;
      if (cVar4 == '\0') {
        param_2 = param_2 + 1;
        cVar4 = '\b';
        bVar2 = *param_2 << 1 | (char)*param_2 < '\0';
      }
    }
  }
  return;
}


