
/* ==== FUN_0046a220 @ 0046a220 ==== 
 * signature: undefined __stdcall FUN_0046a220(ushort param_1, undefined4 param_2)
 * body: 0046a220-0046a24d
 */

void FUN_0046a220(ushort param_1,undefined4 param_2)

{
  ushort *puVar1;
  ushort local_2;
  
  puVar1 = FUN_0040ff10(DAT_005105d8,param_1,'\x01',&local_2);
  puVar1[0] = 4;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = param_2;
  return;
}


