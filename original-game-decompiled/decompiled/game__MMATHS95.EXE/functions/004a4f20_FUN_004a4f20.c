
/* ==== FUN_004a4f20 @ 004a4f20 ==== 
 * signature: undefined __stdcall FUN_004a4f20(int param_1)
 * body: 004a4f20-004a4f6d
 */

void FUN_004a4f20(int param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  FUN_00401360(*(uint **)(param_1 + 0x3c));
  puVar1 = (undefined2 *)**(undefined4 **)(param_1 + 0x3c);
  uVar2 = FUN_00421b20(*puVar1);
  *puVar1 = uVar2;
  uVar2 = FUN_00421b20(puVar1[1]);
  puVar1[1] = uVar2;
  uVar2 = FUN_00421b20(puVar1[2]);
  puVar1[2] = uVar2;
  FUN_00401390(*(uint **)(param_1 + 0x3c));
  return;
}


