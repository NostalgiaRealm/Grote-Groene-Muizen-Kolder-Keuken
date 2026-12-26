
/* ==== FUN_004f3040 @ 004f3040 ==== 
 * signature: undefined1 * __stdcall FUN_004f3040(void * param_1, undefined1 param_2)
 * body: 004f3040-004f30aa
 */

undefined1 * FUN_004f3040(void *param_1,undefined1 param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  
  if (DAT_0051bbe0 == 0) {
    FUN_0042b030(s_Ctrl__0051bbe8,&DAT_00510010);
    if (DAT_00510010 == 0xff) {
      uVar2 = 0xffffffff;
      pcVar4 = &DAT_00510011;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      DAT_0051bbe0 = ~uVar2 - 1;
    }
    else {
      DAT_0051bbe0 = (uint)DAT_00510010;
    }
  }
  FUN_0042a0f0(&DAT_00510010,param_1);
  puVar3 = (undefined1 *)((int)param_1 + DAT_0051bbe0);
  *puVar3 = param_2;
  return puVar3 + 1;
}


