
/* ==== FUN_1000_8a7a @ 1000:8a7a ==== 
 * signature: undefined __cdecl16near FUN_1000_8a7a(void)
 * body: 1000:8a7a-1000:8b14
 */

void __cdecl16near FUN_1000_8a7a(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined1 local_102 [256];
  
  FUN_1000_9654(param_1,param_2,0);
  FUN_1000_9592(param_1,param_2);
  iVar1 = LSTRLEN(unaff_CS,param_1);
  if ((4 < iVar1) && (DAT_1008_03d0 != 0)) {
    iVar2 = LSTRCMPI(0x1070,0xb086,0x1000,param_1 + iVar1 + -4);
    if (iVar2 == 0) {
      LSTRCPY(0x1070,param_1,param_2,local_102);
      LSTRCPY(0x1070,0xb08c,0x1000,local_102 + iVar1 + -4);
      FUN_1000_9592(local_102);
      LSTRCPY(0x1070,0xb092,0x1000,local_102 + iVar1 + -4);
      FUN_1000_9592(local_102);
    }
  }
  return;
}


