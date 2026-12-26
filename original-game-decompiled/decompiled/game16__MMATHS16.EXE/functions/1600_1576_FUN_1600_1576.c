
/* ==== FUN_1600_1576 @ 1600:1576 ==== 
 * signature: undefined __cdecl16far FUN_1600_1576(void)
 * body: 1600:1576-1600:1594;1600:1596-1600:15a6
 */

int __cdecl16far FUN_1600_1576(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (-1 < DAT_1610_2dce) {
    do {
      if (*(char *)(iVar1 + 0x19a0) != '\x02') {
        return (int)*(char *)(iVar1 + 0x19bc);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 <= DAT_1610_2dce);
  }
  return -1;
}


