
/* ==== FUN_14f8_1e9c @ 14f8:1e9c ==== 
 * signature: undefined __cdecl16far FUN_14f8_1e9c(void)
 * body: 14f8:1e9c-14f8:1eea
 */

void __cdecl16far FUN_14f8_1e9c(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1060_0b22(0,0x3d0001,*(undefined4 *)0x870c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 4;
    ((undefined4 *)puVar1)[1] = 1;
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0x86f8 + 0x3c) = 1;
  }
  return;
}


