
/* ==== FUN_1010_24b8 @ 1010:24b8 ==== 
 * signature: undefined __cdecl16far FUN_1010_24b8(void)
 * body: 1010:24b8-1010:24e4
 */

void __cdecl16far FUN_1010_24b8(undefined2 param_1,undefined2 param_2)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = param_2;
  uVar3 = LSTRLEN(unaff_CS,param_1);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  if ((int)uVar3 != 0) {
    puVar1 = (undefined1 *)FUN_1010_6bd2(param_1,param_2,0x5c,uVar4);
    *puVar1 = 0;
  }
  return;
}


