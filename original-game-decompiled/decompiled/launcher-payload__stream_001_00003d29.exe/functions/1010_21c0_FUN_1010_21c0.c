
/* ==== FUN_1010_21c0 @ 1010:21c0 ==== 
 * signature: undefined __cdecl16far FUN_1010_21c0(void)
 * body: 1010:21c0-1010:2255
 */

undefined2 __cdecl16far
FUN_1010_21c0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  
  uVar4 = param_4;
  iVar1 = LSTRLEN(unaff_CS,param_3);
  iVar3 = 0;
  do {
    if (*(char *)(param_1 + iVar3) == '\0') {
      return 1;
    }
    iVar2 = FUN_1000_03ca(param_1 + iVar3,param_2,param_3,param_4,iVar1,uVar4);
    if ((iVar2 == 0) &&
       (((*(char *)(param_1 + iVar3 + -1) == ' ' || (*(char *)(param_1 + iVar3 + -1) == ';')) ||
        (*(char *)(param_1 + iVar3 + -1) == '=')))) {
      if (*(char *)(iVar1 + param_1 + iVar3) == ' ') {
        return 0;
      }
      if (*(char *)(iVar1 + param_1 + iVar3) == ';') {
        return 0;
      }
      if (*(char *)(iVar1 + param_1 + iVar3) == '\0') {
        return 0;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}


