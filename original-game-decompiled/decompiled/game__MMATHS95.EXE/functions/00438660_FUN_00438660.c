
/* ==== FUN_00438660 @ 00438660 ==== 
 * signature: undefined2 __stdcall FUN_00438660(byte * param_1)
 * body: 00438660-004386dd
 */

undefined2 FUN_00438660(byte *param_1)

{
  int iVar1;
  short sVar2;
  byte local_108 [264];
  
  sVar2 = 0;
  FUN_00438340(param_1,'\0');
  do {
    sVar2 = sVar2 + 1;
    if (*(short *)(DAT_005125f0 + 0x26) < sVar2) break;
    FUN_00438580(sVar2,local_108);
    FUN_00438340(local_108,'\0');
    iVar1 = FUN_00428f20(local_108,param_1);
  } while ((char)iVar1 == '\0');
  if (sVar2 <= *(short *)(DAT_005125f0 + 0x26)) {
    return *(undefined2 *)(**(int **)(DAT_005125f0 + 0x28) + -4 + sVar2 * 4);
  }
  return 0;
}


