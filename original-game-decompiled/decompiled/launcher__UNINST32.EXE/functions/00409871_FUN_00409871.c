
/* ==== FUN_00409871 @ 00409871 ==== 
 * signature: undefined __cdecl FUN_00409871(LPSTR param_1, LPCSTR param_2)
 * body: 00409871-004098b8
 */

void __cdecl FUN_00409871(LPSTR param_1,LPCSTR param_2)

{
  char *pcVar1;
  int iVar2;
  
  do {
    lstrcpyA(param_1,param_2);
    pcVar1 = FUN_004098b9(param_1);
    wsprintfA(pcVar1,s__GLU_04x_TMP_0040fcf4,(uint)(ushort)DAT_00410e58);
    DAT_00410e58 = DAT_00410e58 + 1;
    iVar2 = FUN_00408c31(param_1);
  } while (iVar2 == 0);
  return;
}


