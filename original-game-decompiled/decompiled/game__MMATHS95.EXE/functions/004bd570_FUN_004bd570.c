
/* ==== FUN_004bd570 @ 004bd570 ==== 
 * signature: undefined __stdcall FUN_004bd570(int param_1, int param_2)
 * body: 004bd570-004bd5a0
 */

void FUN_004bd570(int param_1,int param_2)

{
  int iVar1;
  short local_c [6];
  
  iVar1 = FUN_004b6bf0((undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2,(undefined4 *)local_c);
  if (iVar1 == 0) {
    FUN_004b7440(local_c);
  }
  return;
}


