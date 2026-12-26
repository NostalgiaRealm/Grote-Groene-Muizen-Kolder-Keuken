
/* ==== FUN_004f27e0 @ 004f27e0 ==== 
 * signature: undefined4 __stdcall FUN_004f27e0(undefined4 * param_1)
 * body: 004f27e0-004f288b
 */

undefined4 FUN_004f27e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_10;
  int *local_c;
  undefined4 *local_8;
  int local_4;
  
  local_4 = DAT_0051bbd0;
  uVar2 = 0;
  local_c = (int *)0x0;
  local_10 = 0;
  local_8 = (undefined4 *)0x0;
  FUN_004f2710(&local_4,(uint *)&local_c);
  iVar1 = FUN_004f2780(&local_10,(uint *)&local_8);
  if (iVar1 != 0) {
    puVar3 = local_8;
    for (iVar1 = 7; puVar3 = puVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
    }
    *local_8 = 0;
    if (local_c != (int *)0x0) {
      *local_c = local_10;
    }
    DAT_0051bbd0 = local_10;
    if (DAT_0051bbc8 == 0) {
      DAT_0051bbc8 = local_10;
    }
    uVar2 = 1;
  }
  FUN_004f2740(&local_10,(int *)&local_8);
  FUN_004f2740(&local_4,(int *)&local_c);
  return uVar2;
}


