
/* ==== FUN_1600_190e @ 1600:190e ==== 
 * signature: undefined __stdcall16far FUN_1600_190e(void)
 * body: 1600:190e-1600:1940
 */

void __stdcall16far FUN_1600_190e(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (uint *)param_1;
  if ((puVar2[1] & 0x100) == 0) {
    uVar1 = puVar2[1];
    *param_1 = *param_1 & 0xff00 | 0x400 | (uint)(byte)((byte)*param_1 | 4);
    puVar2[1] = (byte)uVar1 | 4;
  }
  return;
}


