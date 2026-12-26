
/* ==== FUN_00457af0 @ 00457af0 ==== 
 * signature: undefined __stdcall FUN_00457af0(int * param_1)
 * body: 00457af0-00457b47
 */

void FUN_00457af0(int *param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(*param_1 + 0x4a) == '\0') {
    if (*(int *)(*param_1 + 8) == DAT_005126c4) {
      DAT_005126c4 = 0;
    }
  }
  else {
    uVar1 = FUN_00457e40(param_1);
    if ((char)uVar1 != '\0') {
      DAT_005126c4 = *(undefined4 *)(*param_1 + 8);
      return;
    }
    if (*(int *)(*param_1 + 8) == DAT_005126c4) {
      DAT_005126c4 = 0;
      return;
    }
  }
  return;
}


