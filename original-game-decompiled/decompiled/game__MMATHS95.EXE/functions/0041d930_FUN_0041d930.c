
/* ==== FUN_0041d930 @ 0041d930 ==== 
 * signature: undefined __stdcall FUN_0041d930(int * param_1)
 * body: 0041d930-0041d9ae
 */

void FUN_0041d930(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[3] != 0) {
    uVar1 = FUN_0041d390();
    if ((char)uVar1 != '\0') {
      DAT_005125be = 7;
      return;
    }
    switch((short)param_1[6]) {
    case 0:
    case 1:
      FUN_0041d8b0(param_1);
      return;
    default:
      FUN_0041f1e0(param_1);
      return;
    case 9:
    case 0xb:
      FUN_00499490(param_1);
      return;
    case 0xc:
      FUN_0041dda0(param_1);
      return;
    case 0xf:
      FUN_0041de40(param_1);
      return;
    case 0x10:
      FUN_0041d8f0(param_1);
      return;
    case 0x11:
      FUN_00499650(param_1);
    }
  }
  return;
}


