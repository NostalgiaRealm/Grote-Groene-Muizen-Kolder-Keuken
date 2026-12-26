
/* ==== FUN_004ea3b0 @ 004ea3b0 ==== 
 * signature: undefined __stdcall FUN_004ea3b0(undefined4 * param_1, byte * param_2)
 * body: 004ea3b0-004ea406
 */

void FUN_004ea3b0(undefined4 *param_1,byte *param_2)

{
  int *piVar1;
  uint uVar2;
  byte *pbVar3;
  
  piVar1 = (int *)FUN_004011d0(*param_1);
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0xe) != '\0')) {
    if (*param_2 == 0xff) {
      uVar2 = 0xffffffff;
      pbVar3 = param_2;
      do {
        pbVar3 = pbVar3 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar3 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)*param_2;
    }
    FUN_004a1ec0(piVar1,1,param_2,uVar2 + 2);
    FUN_004421c0(*param_1,9);
  }
  return;
}


