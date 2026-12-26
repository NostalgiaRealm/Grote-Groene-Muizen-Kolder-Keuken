
/* ==== FUN_004a9fe0 @ 004a9fe0 ==== 
 * signature: short __stdcall FUN_004a9fe0(short * param_1, char * param_2, char * param_3, char * param_4)
 * body: 004a9fe0-004aa057
 */

short FUN_004a9fe0(short *param_1,char *param_2,char *param_3,char *param_4)

{
  short sVar1;
  undefined4 uVar2;
  
  sVar1 = FUN_00413090(param_1,param_2,4);
  if ((sVar1 == 0) && (sVar1 = FUN_00413090(param_1,param_3,4), sVar1 == 0)) {
    sVar1 = FUN_00413090(param_1,param_4,4);
  }
  uVar2 = FUN_00421bc0(*(undefined4 *)param_2);
  *(undefined4 *)param_2 = uVar2;
  uVar2 = FUN_00421bc0(*(undefined4 *)param_3);
  *(undefined4 *)param_3 = uVar2;
  uVar2 = FUN_00421bc0(*(undefined4 *)param_4);
  *(undefined4 *)param_4 = uVar2;
  return sVar1;
}


