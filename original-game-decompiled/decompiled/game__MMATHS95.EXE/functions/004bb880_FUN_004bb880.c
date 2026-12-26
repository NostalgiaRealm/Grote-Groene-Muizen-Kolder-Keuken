
/* ==== FUN_004bb880 @ 004bb880 ==== 
 * signature: int __stdcall FUN_004bb880(int param_1, int * param_2, int * param_3)
 * body: 004bb880-004bb8e7
 */

int FUN_004bb880(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_40 [8];
  int local_20 [8];
  
  FUN_004b8f20((short *)(*(int *)(param_1 + 4) + 0x18),local_20);
  FUN_004b8ed0(*(int *)(param_1 + 4) + 0x18,local_40);
  iVar1 = FUN_004b9200(local_20,local_40,param_3,param_2,0,(byte *)0x0,(HRGN)0x0);
  FUN_00466d30(local_20);
  FUN_00466d30(local_40);
  return iVar1;
}


