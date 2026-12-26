
/* ==== FUN_1010_0518 @ 1010:0518 ==== 
 * signature: undefined __stdcall16far FUN_1010_0518(void)
 * body: 1010:0518-1010:053c;1010:053e-1010:0544
 */

uint __stdcall16far FUN_1010_0518(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (uint *)param_1;
  uVar1 = *param_1;
  if (((int)uVar1 < (int)puVar2[2]) && (uVar1 = puVar2[3], (int)puVar2[1] < (int)uVar1)) {
    return uVar1 & 0xff00;
  }
  return CONCAT11((char)(uVar1 >> 8),1);
}


