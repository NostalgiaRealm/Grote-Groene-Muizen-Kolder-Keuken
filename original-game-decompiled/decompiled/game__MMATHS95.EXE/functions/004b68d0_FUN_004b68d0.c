
/* ==== FUN_004b68d0 @ 004b68d0 ==== 
 * signature: int __stdcall FUN_004b68d0(short * param_1, int * param_2)
 * body: 004b68d0-004b6917
 */

int FUN_004b68d0(short *param_1,int *param_2)

{
  int iVar1;
  int local_3c;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    iVar1 = FUN_004b7350((short)*(undefined4 *)(param_1 + 2),&local_3c);
    *param_2 = local_3c;
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


