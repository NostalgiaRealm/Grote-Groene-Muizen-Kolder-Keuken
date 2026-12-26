
/* ==== FUN_00444210 @ 00444210 ==== 
 * signature: undefined4 __stdcall FUN_00444210(uint * param_1)
 * body: 00444210-00444334
 */

undefined4 FUN_00444210(uint *param_1)

{
  bool bVar1;
  int *piVar2;
  int local_8;
  int local_4;
  
  *(undefined1 *)(*param_1 + 0x12) = 1;
  if (DAT_0051087c < 1) {
    FUN_004ddfe0(0x19);
    return 0;
  }
  piVar2 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  local_8 = *piVar2;
  local_4 = piVar2[1];
  bVar1 = FUN_00443950(&local_8);
  if (!bVar1) {
    FUN_004ddfb0(0xb);
    return 0;
  }
  switch((undefined2)local_4) {
  case 0x5a:
    FUN_004441c0(param_1);
    return 0;
  case 0x5b:
    local_8 = 1;
    local_4 = FUN_004de230(*(short *)(*param_1 + 0x10));
    FUN_004106f0(&local_8);
    return 0;
  default:
    FUN_00443ff0((uint *)0x0,param_1);
    return 0;
  case 0x96:
  case 0x97:
    break;
  }
  FUN_004da4d0(&local_8,*(uint **)(*param_1 + 8),'\x01');
  if (DAT_005108fc != 0) {
    return 0;
  }
  FUN_004106f0(&local_8);
  return 0;
}


