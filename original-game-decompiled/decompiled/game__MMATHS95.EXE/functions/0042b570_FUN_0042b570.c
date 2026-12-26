
/* ==== FUN_0042b570 @ 0042b570 ==== 
 * signature: undefined __stdcall FUN_0042b570(int * param_1, int * param_2, uint * param_3)
 * body: 0042b570-0042b5a0
 */

void FUN_0042b570(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  
  if ((param_1 != (int *)0x0) && (*(short *)(*param_1 + 0xe) == -0x4000)) {
    iVar1 = *(int *)(*param_1 + 0x34);
    *param_2 = iVar1;
    *param_3 = (uint)(iVar1 == DAT_00518d10);
  }
  return;
}


