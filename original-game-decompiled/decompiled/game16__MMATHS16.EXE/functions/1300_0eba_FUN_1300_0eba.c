
/* ==== FUN_1300_0eba @ 1300:0eba ==== 
 * signature: undefined __stdcall16far FUN_1300_0eba(void)
 * body: 1300:0eba-1300:0ee4;1300:0ee6-1300:0f14
 */

undefined2 __stdcall16far
FUN_1300_0eba(undefined2 param_1,undefined2 param_2,undefined2 param_3,int *param_4,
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
  LSTRCPY(unaff_CS,pcVar2,param_7,param_2);
  iVar1 = LSTRLEN((uint *)&UINT_1610_1740,pcVar2);
  *param_4 = *param_4 + iVar1 + 1;
  return param_2;
}


