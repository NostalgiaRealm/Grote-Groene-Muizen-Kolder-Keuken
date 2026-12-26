
/* ==== FUN_12d8_013c @ 12d8:013c ==== 
 * signature: undefined __stdcall16far FUN_12d8_013c(void)
 * body: 12d8:013c-12d8:018a
 */

undefined4 * __stdcall16far FUN_12d8_013c(undefined1 param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1158_0000((long)param_2,0x200006);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined2 *)((int)*puVar1 + 0x14) = 0xffff;
    *(undefined2 *)((int)*puVar1 + 0x16) = 0;
    *(undefined1 *)((int)*puVar1 + 0x18) = param_1;
  }
  return puVar1;
}


