
/* ==== FUN_004cb370 @ 004cb370 ==== 
 * signature: int __stdcall FUN_004cb370(byte * param_1, uint param_2, undefined2 * param_3)
 * body: 004cb370-004cb3b1
 */

int FUN_004cb370(byte *param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;
  int local_c [3];
  
  FUN_004cb180(local_c);
  iVar1 = FUN_004cb1a0(local_c,param_1,param_3,param_2 / 0x22 << 6,1,0x10);
  return iVar1 * 2;
}


