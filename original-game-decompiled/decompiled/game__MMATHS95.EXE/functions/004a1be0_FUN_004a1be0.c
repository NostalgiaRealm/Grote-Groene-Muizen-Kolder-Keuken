
/* ==== FUN_004a1be0 @ 004a1be0 ==== 
 * signature: undefined4 __stdcall FUN_004a1be0(int param_1, short param_2)
 * body: 004a1be0-004a1c30
 */

undefined4 FUN_004a1be0(int param_1,short param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_18 [6];
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (0 < iVar1) {
    FUN_00421df0(param_1,10,local_18,0);
    puVar2 = (undefined4 *)FUN_004a1bd0(param_2);
    uVar3 = FUN_004c11d0(puVar2,local_18[0],iVar1);
    return uVar3;
  }
  return 0;
}


