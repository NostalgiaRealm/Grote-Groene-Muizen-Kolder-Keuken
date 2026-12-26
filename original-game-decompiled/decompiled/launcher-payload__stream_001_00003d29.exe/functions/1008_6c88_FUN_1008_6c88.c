
/* ==== FUN_1008_6c88 @ 1008:6c88 ==== 
 * signature: undefined __cdecl16far FUN_1008_6c88(void)
 * body: 1008:6c88-1008:6cdd
 */

void __cdecl16far
FUN_1008_6c88(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined1 local_102 [256];
  
  LSTRCPY(unaff_CS,param_1,param_2,local_102);
  uVar2 = 0x1010;
  cVar1 = FUN_1010_6b9a(local_102);
  if (cVar1 != '\\') {
    uVar2 = 0x1088;
    LSTRCAT(0x1010,0x704e,0x1010,local_102);
  }
  LSTRCAT(uVar2,param_3,param_4,local_102);
  FUN_1010_3818(local_102);
  return;
}


