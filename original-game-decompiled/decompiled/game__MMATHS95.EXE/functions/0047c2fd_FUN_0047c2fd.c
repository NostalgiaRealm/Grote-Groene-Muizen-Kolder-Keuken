
/* ==== FUN_0047c2fd @ 0047c2fd ==== 
 * signature: undefined __stdcall FUN_0047c2fd(undefined1 * param_1, byte * param_2, int param_3)
 * body: 0047c2fd-0047c345
 */

void FUN_0047c2fd(undefined1 *param_1,byte *param_2,int param_3)

{
  undefined1 *puVar1;
  short sVar2;
  undefined1 *puVar3;
  
  if (DAT_005137b0 != 0) {
    sVar2 = DAT_005137b0;
    do {
      puVar3 = (undefined1 *)((uint)*param_2 * 8 + param_3 + 3);
      *param_1 = *puVar3;
      puVar1 = param_1 + 2;
      param_1[1] = puVar3[2];
      param_1 = param_1 + 3;
      *puVar1 = puVar3[4];
      param_2 = param_2 + 1;
      sVar2 = sVar2 + -1;
    } while (sVar2 != 0);
  }
  return;
}


