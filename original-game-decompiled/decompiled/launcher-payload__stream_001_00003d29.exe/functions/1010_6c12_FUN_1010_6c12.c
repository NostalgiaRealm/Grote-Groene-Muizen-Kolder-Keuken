
/* ==== FUN_1010_6c12 @ 1010:6c12 ==== 
 * signature: undefined __cdecl16far FUN_1010_6c12(void)
 * body: 1010:6c12-1010:6c67
 */

char * __cdecl16far
FUN_1010_6c12(char *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 in_DX;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *local_6;
  
  pcVar4 = (char *)CONCAT22(in_DX,param_1);
  local_6 = param_1;
  while (iVar2 = (int)((ulong)pcVar4 >> 0x10), pcVar3 = (char *)pcVar4, *pcVar3 != '\0') {
    iVar1 = FUN_1000_0398(param_3,param_4,(int)*pcVar3);
    if (iVar2 == 0 && iVar1 == 0) {
      local_6 = pcVar3;
    }
    pcVar4 = (char *)ANSINEXT(0x1000,pcVar3);
    param_2 = (undefined2)((ulong)pcVar4 >> 0x10);
  }
  return local_6;
}


