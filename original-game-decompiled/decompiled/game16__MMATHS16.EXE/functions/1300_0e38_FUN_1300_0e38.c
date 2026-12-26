
/* ==== FUN_1300_0e38 @ 1300:0e38 ==== 
 * signature: undefined __stdcall16far FUN_1300_0e38(void)
 * body: 1300:0e38-1300:0e66;1300:0e68-1300:0e90;1300:0e92-1300:0eb8
 */

undefined2 __stdcall16far
FUN_1300_0e38(undefined2 param_1,undefined2 param_2,undefined2 param_3,int *param_4,
             undefined2 param_5,int param_6,undefined2 param_7)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  
  pcVar2 = (char *)(*param_4 + param_6);
  if (*pcVar2 == '\0') {
    *param_4 = *param_4 + 1;
    return 0;
  }
  if (*pcVar2 == -1) {
    *param_4 = *param_4 + 3;
    return CONCAT11(pcVar2[2],pcVar2[1]);
  }
  LSTRCPY(unaff_CS,pcVar2,param_7);
  iVar1 = LSTRLEN((uint *)&UINT_1610_1740,pcVar2);
  *param_4 = *param_4 + iVar1 + 1;
  return param_2;
}


