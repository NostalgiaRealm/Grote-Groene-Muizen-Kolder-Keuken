
/* ==== FUN_1010_37ce @ 1010:37ce ==== 
 * signature: undefined __cdecl16far FUN_1010_37ce(void)
 * body: 1010:37ce-1010:3817
 */

void __cdecl16far FUN_1010_37ce(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  uVar1 = 0x1088;
  LSTRCPY(unaff_CS,param_1,param_2,local_102);
  if (DAT_1018_0456 != 0) {
    uVar1 = 0x1010;
    FUN_1010_3fea(local_102);
  }
  Ordinal_5(uVar1,local_202);
  FUN_1000_06ec(0x1088,local_202);
  return;
}


