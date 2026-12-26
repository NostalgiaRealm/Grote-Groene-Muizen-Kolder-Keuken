
/* ==== FUN_004ae0b0 @ 004ae0b0 ==== 
 * signature: undefined __stdcall FUN_004ae0b0(int param_1, short param_2, char param_3)
 * body: 004ae0b0-004ae0e8
 */

void FUN_004ae0b0(int param_1,short param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x144c + param_2 * 0xc);
  if (*(char *)(param_1 + 0x1457 + param_2 * 0xc) == param_3) {
    *puVar1 = 0;
    uVar2 = FUN_00401030(0);
    puVar1[1] = uVar2;
    *(undefined1 *)((int)puVar1 + 0xb) = 0;
  }
  return;
}


