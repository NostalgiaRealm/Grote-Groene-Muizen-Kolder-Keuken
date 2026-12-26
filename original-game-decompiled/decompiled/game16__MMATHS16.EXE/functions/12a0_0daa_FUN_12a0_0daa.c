
/* ==== FUN_12a0_0daa @ 12a0:0daa ==== 
 * signature: undefined __stdcall16far FUN_12a0_0daa(void)
 * body: 12a0:0daa-12a0:0e2a
 */

void __stdcall16far
FUN_12a0_0daa(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  
  uVar2 = FUN_12a0_0bc2(param_4,*(undefined4 *)0x601c);
  uVar1 = *(undefined2 *)&DAT_1610_1e1a;
  *(undefined2 *)0x601c = (int)uVar2;
  *(undefined2 *)0x601e = (int)((ulong)uVar2 >> 0x10);
  uVar2 = FUN_12a0_0bc2(param_3,*(undefined4 *)0x6020);
  uVar1 = *(undefined2 *)&DAT_1610_1e1a;
  *(undefined2 *)0x6020 = (int)uVar2;
  *(undefined2 *)0x6022 = (int)((ulong)uVar2 >> 0x10);
  uVar2 = FUN_12a0_0bc2(param_2,*(undefined4 *)0x6024);
  uVar1 = *(undefined2 *)&DAT_1610_1e1a;
  *(undefined2 *)0x6024 = (int)uVar2;
  *(undefined2 *)0x6026 = (int)((ulong)uVar2 >> 0x10);
  uVar2 = FUN_12a0_0bc2(param_1,*(undefined4 *)0x6028);
  uVar1 = *(undefined2 *)&DAT_1610_1e1a;
  *(undefined2 *)0x6028 = (int)uVar2;
  *(undefined2 *)0x602a = (int)((ulong)uVar2 >> 0x10);
  return;
}


