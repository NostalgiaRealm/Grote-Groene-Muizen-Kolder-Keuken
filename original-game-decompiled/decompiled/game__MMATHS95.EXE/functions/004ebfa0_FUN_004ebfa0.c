
/* ==== FUN_004ebfa0 @ 004ebfa0 ==== 
 * signature: undefined1 __stdcall FUN_004ebfa0(undefined4 * param_1)
 * body: 004ebfa0-004ec047
 */

undefined1 FUN_004ebfa0(undefined4 *param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined1 uVar4;
  short local_2;
  
  uVar4 = 1;
  cVar1 = FUN_0042e1e0();
  if (cVar1 != '\0') {
    if (*(short *)((int)param_1 + 2) == 0) {
      FUN_004ebea0();
      return 1;
    }
    if (DAT_0051261c == '\0') {
      FUN_0042b010(&DAT_00512600);
      DAT_00512600 = FUN_004f3400();
    }
    bVar2 = FUN_00407fb0(*param_1,&local_2);
    if (bVar2) {
      piVar3 = (int *)FUN_004ebf10(*param_1);
      if (piVar3 == (int *)0x0) {
        uVar4 = 0;
        FUN_004ebea0();
      }
      else {
        FUN_004ebab0(piVar3);
        if (DAT_00512aba != '\0') {
          FUN_004651d0();
        }
      }
      FUN_00407db0(*param_1,local_2);
      return uVar4;
    }
    uVar4 = 0;
  }
  return uVar4;
}


