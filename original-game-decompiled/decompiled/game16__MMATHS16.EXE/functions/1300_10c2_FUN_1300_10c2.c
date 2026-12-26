
/* ==== FUN_1300_10c2 @ 1300:10c2 ==== 
 * signature: undefined __stdcall16far FUN_1300_10c2(void)
 * body: 1300:10c2-1300:112d
 */

uint __stdcall16far
FUN_1300_10c2(undefined2 param_1,uint param_2,undefined2 param_3,int *param_4,undefined2 param_5,
             int param_6,undefined2 param_7)

{
  int iVar1;
  byte *pbVar2;
  undefined2 unaff_CS;
  
  pbVar2 = (byte *)(*param_4 + param_6);
  if ((0x7f < *pbVar2) && (*pbVar2 < 0x86)) {
    *param_4 = *param_4 + 1;
    return (uint)*pbVar2;
  }
  LSTRCPY(unaff_CS,pbVar2,param_7,param_2);
  iVar1 = LSTRLEN((uint *)&UINT_1610_1740,pbVar2);
  *param_4 = *param_4 + iVar1 + 1;
  return param_2;
}


