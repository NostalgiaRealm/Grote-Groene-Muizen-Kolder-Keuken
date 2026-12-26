
/* ==== FUN_00430d50 @ 00430d50 ==== 
 * signature: undefined __stdcall FUN_00430d50(ushort * param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4)
 * body: 00430d50-00430df0
 */

void FUN_00430d50(ushort *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  ushort uVar1;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar1 = *(ushort *)(DAT_005125f0 + 0x3a4);
  *param_1 = uVar1;
  if ((DAT_005125f0 != 0) && (uVar1 != 0)) {
    if (uVar1 == 0xff) {
      *param_4 = 0;
      *param_3 = 0;
      *param_2 = 0;
      return;
    }
    FUN_00402420(param_1,(undefined4 *)&local_8);
    *param_2 = local_8;
    *param_3 = local_6;
    *param_4 = local_4;
    return;
  }
  *param_4 = 0xffff;
  *param_3 = 0xffff;
  *param_2 = 0xffff;
  return;
}


