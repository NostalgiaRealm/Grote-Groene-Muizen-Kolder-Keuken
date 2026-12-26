
/* ==== FUN_1000_0020 @ 1000:0020 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_0020(void)
 * body: 1000:0020-1000:0078
 */

undefined4 __cdecl16near FUN_1000_0020(void)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined2 local_c;
  
  local_c = 0xf;
  DAT_1008_130f = 0;
  iVar1 = local_c;
  do {
    local_c = iVar1;
    cVar2 = '\n';
    FUN_1000_5261();
    *(char *)(local_c + 0x12ff) = cVar2 + '0';
    lVar3 = FUN_1000_5261();
    iVar1 = local_c + -1;
  } while (lVar3 != 0);
  return CONCAT22(0x1008,local_c + 0x12ff);
}


