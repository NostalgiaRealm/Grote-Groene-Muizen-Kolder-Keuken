
/* ==== FUN_00504540 @ 00504540 ==== 
 * signature: undefined __stdcall FUN_00504540(void)
 * body: 00504540-0050456d
 */

void FUN_00504540(void)

{
  int iVar1;
  
  iVar1 = MultiByteToWideChar(0,8,&DAT_0051d250,-1,(LPWSTR)0x0,0);
  DAT_0051d24c = 8;
  if (iVar1 == 0) {
    DAT_0051d24c = 0;
  }
  return;
}


