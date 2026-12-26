
/* ==== FUN_004b6840 @ 004b6840 ==== 
 * signature: int __stdcall FUN_004b6840(int * param_1, int * param_2, int * param_3)
 * body: 004b6840-004b68c5
 */

int FUN_004b6840(int *param_1,int *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int local_10 [2];
  undefined4 local_8;
  int local_4;
  
  iVar2 = 0;
  if ((param_2 == (int *)0x0) || (*param_2 == *param_1)) {
    *param_3 = param_1[1];
  }
  else {
    iVar2 = FUN_004b6ec0(param_1,0xa5,local_10);
    if (iVar2 == 0) {
      pcVar1 = (char *)FUN_004d1d00(local_10);
      iVar2 = 0;
      if (pcVar1 != (char *)0x0) {
        iVar2 = FUN_004b2e60((short *)param_2,pcVar1,&local_8);
      }
      FUN_004d1d20(local_10);
      FUN_004d1b50(local_10);
      *param_3 = local_4;
      return iVar2;
    }
  }
  return iVar2;
}


