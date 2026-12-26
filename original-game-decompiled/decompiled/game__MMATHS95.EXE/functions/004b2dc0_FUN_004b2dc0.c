
/* ==== FUN_004b2dc0 @ 004b2dc0 ==== 
 * signature: int __stdcall FUN_004b2dc0(short * param_1, int * param_2)
 * body: 004b2dc0-004b2df5
 */

int FUN_004b2dc0(short *param_1,int *param_2)

{
  int iVar1;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    FUN_004b3e70(param_2);
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


