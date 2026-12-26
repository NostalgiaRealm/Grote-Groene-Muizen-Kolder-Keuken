
/* ==== FUN_00440f80 @ 00440f80 ==== 
 * signature: undefined4 * __stdcall FUN_00440f80(int * param_1, uint param_2)
 * body: 00440f80-00440ff3
 */

undefined4 * FUN_00440f80(int *param_1,uint param_2)

{
  undefined4 uVar1;
  size_t _Size;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  FUN_00422200(puVar2,param_2);
  uVar1 = FUN_00414730();
  if ((short)uVar1 != 0) {
    _Size = FUN_00402540(*param_1);
    puVar2 = (undefined4 *)FUN_00412cc0(param_2);
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = FUN_00414730();
      if ((short)uVar1 == 0) {
        if ((int)param_2 <= (int)_Size) {
          _Size = param_2;
        }
        FID_conflict__memcpy((void *)*puVar2,*(void **)*param_1,_Size);
        FUN_00414330((uint *)*param_1);
        *param_1 = (int)puVar2;
        return puVar2;
      }
    }
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


