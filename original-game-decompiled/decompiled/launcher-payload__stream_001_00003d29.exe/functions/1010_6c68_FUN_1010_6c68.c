
/* ==== FUN_1010_6c68 @ 1010:6c68 ==== 
 * signature: undefined __cdecl16far FUN_1010_6c68(void)
 * body: 1010:6c68-1010:6cab
 */

void __cdecl16far
FUN_1010_6c68(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  char *pcVar1;
  int iVar2;
  int in_DX;
  int iVar3;
  
  pcVar1 = (char *)FUN_1010_6c12(param_1,param_2,param_3,param_4);
  iVar3 = in_DX;
  iVar2 = FUN_1000_0398(param_3,param_4,(int)*pcVar1);
  if (iVar3 == 0 && iVar2 == 0) {
    pcVar1 = pcVar1 + 1;
  }
  *pcVar1 = '\0';
  return;
}


