
/* ==== FUN_004b29b0 @ 004b29b0 ==== 
 * signature: int __stdcall FUN_004b29b0(int param_1, byte * param_2, int param_3)
 * body: 004b29b0-004b2a0d
 */

int FUN_004b29b0(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  int local_10c;
  byte local_108 [264];
  
  local_10c = 0;
  iVar1 = FUN_004b2970(param_1,&local_10c);
  if (iVar1 == 0) {
    FUN_00451970(local_108,0x3aa2,(short)local_10c);
    FUN_004b84a0(local_108,param_2,param_3);
  }
  return iVar1;
}


