
/* ==== FUN_004939f0 @ 004939f0 ==== 
 * signature: undefined __stdcall FUN_004939f0(int * param_1)
 * body: 004939f0-00493a31
 */

void FUN_004939f0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x0;
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (*DAT_0051456c != 0)) {
    iVar1 = FUN_00415cc0(param_1);
    if ((iVar1 != 0) && (*DAT_00514370 != 0)) {
      puVar2 = (undefined4 *)*DAT_00514508;
    }
  }
  FUN_00492a50(param_1,puVar2,1);
  return;
}


