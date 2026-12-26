
/* ==== FUN_004f49b0 @ 004f49b0 ==== 
 * signature: short __stdcall FUN_004f49b0(int * param_1)
 * body: 004f49b0-004f4a01
 */

short FUN_004f49b0(int *param_1)

{
  uint _Size;
  undefined4 uVar1;
  short sVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)0x0;
  _Size = FUN_00402540(*param_1);
  uVar1 = FUN_00414730();
  sVar2 = (short)uVar1;
  if (sVar2 == 0) {
    puVar3 = (undefined4 *)FUN_00412cc0(_Size);
    uVar1 = FUN_00414730();
    sVar2 = (short)uVar1;
    if (puVar3 != (undefined4 *)0x0) {
      FID_conflict__memcpy((void *)*puVar3,*(void **)*param_1,_Size);
    }
  }
  *param_1 = (int)puVar3;
  return sVar2;
}


