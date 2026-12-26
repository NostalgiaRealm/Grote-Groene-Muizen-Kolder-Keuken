
/* ==== FUN_00441660 @ 00441660 ==== 
 * signature: undefined __stdcall FUN_00441660(int * param_1)
 * body: 00441660-004416eb
 */

void FUN_00441660(int *param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 local_24 [36];
  
  cVar1 = FUN_004414b0((int)local_24,param_1[3],param_1);
  if (cVar1 != '\0') {
    if ((*(byte *)(param_1[3] + 0x20) & 0x10) == 0) {
      FUN_0041bfe0(DAT_005125d4,0);
    }
    else {
      FUN_004056a0((int)DAT_005125d4);
      uVar2 = FUN_004058f0();
      if (((char)uVar2 != '\0') && (*(char *)(DAT_005125f0 + 0x38f) != '\0')) {
        FUN_0041bfe0(DAT_005125d4,0);
        if ((char)DAT_005125d4[0x5c1] != '\0') {
          FUN_004ced20((int)DAT_005125d4);
        }
        FUN_00406080();
      }
    }
    FUN_00426170((int)local_24);
  }
  return;
}


