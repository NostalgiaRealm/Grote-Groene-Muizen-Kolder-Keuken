
/* ==== FUN_0047963a @ 0047963a ==== 
 * signature: undefined __stdcall FUN_0047963a(byte * param_1, byte * param_2)
 * body: 0047963a-00479692
 */

void FUN_0047963a(byte *param_1,byte *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_005137d8;
  iVar2 = DAT_005137ac;
  sVar1 = DAT_005137b0;
  if (DAT_005137b0 != 0) {
    for (; sVar1 != 0; sVar1 = sVar1 + -1) {
      if (*(char *)(iVar3 + (uint)*param_2) != '\0') {
        *param_1 = ~*(byte *)(iVar2 + (uint)*param_2);
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}


