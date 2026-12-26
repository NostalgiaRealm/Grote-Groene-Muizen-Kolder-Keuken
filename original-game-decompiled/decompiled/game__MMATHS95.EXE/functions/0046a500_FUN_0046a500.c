
/* ==== FUN_0046a500 @ 0046a500 ==== 
 * signature: undefined __stdcall FUN_0046a500(ushort param_1, undefined4 param_2)
 * body: 0046a500-0046a528
 */

void FUN_0046a500(ushort param_1,undefined4 param_2)

{
  ushort *puVar1;
  
  puVar1 = FUN_0040ff10(DAT_005105e0,param_1,'\x01',(ushort *)0x0);
  if (puVar1 != (ushort *)0x0) {
    puVar1[0] = 4;
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 2) = param_2;
  }
  return;
}


