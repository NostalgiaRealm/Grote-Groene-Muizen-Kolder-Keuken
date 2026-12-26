
/* ==== FUN_00421c90 @ 00421c90 ==== 
 * signature: undefined __stdcall FUN_00421c90(int * param_1)
 * body: 00421c90-00421d1c
 */

void FUN_00421c90(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[3];
  if (iVar1 == 0) {
    if ((short)param_1[6] == 0xc) {
      FUN_00401d90((undefined2 *)param_1[2],0,0,0,0);
      return;
    }
  }
  else {
    iVar2 = FUN_00421d40(iVar1);
    param_1[5] = iVar2;
    switch((short)param_1[6]) {
    case 0:
    case 1:
      FUN_0041eb00(param_1,*(short *)(iVar1 + 0x22));
      return;
    default:
      FUN_0041f1e0(param_1);
      return;
    case 0xb:
      FUN_0049a090(param_1);
      return;
    case 0xc:
      FUN_00421c60(param_1);
    }
  }
  return;
}


