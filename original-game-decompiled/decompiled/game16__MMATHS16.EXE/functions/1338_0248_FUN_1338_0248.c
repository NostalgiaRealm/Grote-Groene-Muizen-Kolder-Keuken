
/* ==== FUN_1338_0248 @ 1338:0248 ==== 
 * signature: undefined __stdcall16far FUN_1338_0248(void)
 * body: 1338:0248-1338:02ac
 */

undefined2 __stdcall16far FUN_1338_0248(undefined2 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  iVar1 = ((int *)param_2)[1];
  if ((*(int *)(iVar2 + 0x52) == 0x120f) && (*(int *)(iVar2 + 0x54) == -0x35e4)) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  if (((*(int *)(iVar2 + 0x52) == 0x120f) && (*(int *)(iVar2 + 0x54) == -0x35e4)) &&
     (iVar2 = FUN_1338_01c8(iVar2,iVar1), iVar2 != -1)) {
    return 1;
  }
  return 0;
}


