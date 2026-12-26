
/* ==== FUN_1190_0cf2 @ 1190:0cf2 ==== 
 * signature: undefined __cdecl16far FUN_1190_0cf2(void)
 * body: 1190:0cf2-1190:0d4c;1190:0d4e-1190:0d50
 */

undefined2 __cdecl16far FUN_1190_0cf2(void)

{
  char cVar1;
  int iVar2;
  int in_DX;
  
  cVar1 = FUN_1198_1742();
  if (((cVar1 != '\0') && (DAT_1610_2e03 == '\0')) &&
     ((DAT_1608_9172 == '\0' || (DAT_1608_9173 == '\0')))) {
    iVar2 = FUN_1028_095e();
    if ((((iVar2 == *(int *)0x9152) && (in_DX == *(int *)0x9154)) &&
        (*(int *)((int)DAT_1610_29f0 + 0x3b6) == 1)) &&
       (*(char *)((int)*(undefined4 *)0x9152 + 0x6e) != '\0')) {
      return 1;
    }
  }
  return 0;
}


