
/* ==== FUN_004176e0 @ 004176e0 ==== 
 * signature: undefined __stdcall FUN_004176e0(undefined4 * param_1, undefined * param_2, short * param_3)
 * body: 004176e0-004177a7
 */

void FUN_004176e0(undefined4 *param_1,undefined *param_2,short *param_3)

{
  char cVar1;
  longlong lVar2;
  undefined4 local_10c;
  undefined1 local_108 [264];
  
  switch(*param_1) {
  case 1:
    FUN_00414420((undefined4 *)param_1[1],local_108);
    (*(code *)param_2)(local_108,param_3);
    return;
  case 4:
    local_10c = param_1[1];
    break;
  case 6:
    cVar1 = (**(code **)(**(int **)param_1[1] + 0x14))((undefined4 *)param_1[1],&local_10c);
    if (cVar1 != '\0') break;
  default:
    FUN_004ddfb0(0x24);
    param_3[1] = -1;
    return;
  case 9:
    lVar2 = __ftol();
    local_10c = (undefined4)lVar2;
  }
  if (*param_3 == 0) {
    *param_3 = (short)((uint)local_10c >> 0x10);
  }
  param_3[1] = (short)local_10c;
  return;
}


