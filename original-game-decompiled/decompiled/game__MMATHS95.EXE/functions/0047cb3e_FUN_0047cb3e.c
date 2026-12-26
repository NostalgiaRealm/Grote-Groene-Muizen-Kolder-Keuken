
/* ==== FUN_0047cb3e @ 0047cb3e ==== 
 * signature: undefined __stdcall FUN_0047cb3e(undefined1 * param_1, byte * param_2, int param_3)
 * body: 0047cb3e-0047cba9
 */

void FUN_0047cb3e(undefined1 *param_1,byte *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  short sVar5;
  undefined1 *puVar6;
  
  iVar3 = DAT_005137d8;
  iVar2 = DAT_005137ac;
  if (DAT_005137b0 != 0) {
    sVar5 = DAT_005137b0;
    do {
      bVar4 = *param_2;
      if (*(char *)((uint)bVar4 + iVar3) != '\0') {
        bVar4 = *(byte *)(iVar2 + (uint)bVar4);
      }
      puVar6 = (undefined1 *)((uint)bVar4 * 8 + param_3 + 3);
      *param_1 = *puVar6;
      puVar1 = param_1 + 2;
      param_1[1] = puVar6[2];
      param_1 = param_1 + 3;
      *puVar1 = puVar6[4];
      param_2 = param_2 + 1;
      sVar5 = sVar5 + -1;
    } while (sVar5 != 0);
  }
  return;
}


