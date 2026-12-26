
/* ==== FUN_12e0_2daa @ 12e0:2daa ==== 
 * signature: undefined __cdecl16far FUN_12e0_2daa(void)
 * body: 12e0:2daa-12e0:2df2
 */

void __cdecl16far FUN_12e0_2daa(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  undefined4 uVar3;
  
  uVar2 = FUN_11a0_080e();
  uVar1 = DAT_1610_216a;
  *(undefined2 *)0x8858 = uVar2;
  *(undefined2 *)0x885a = in_DX;
  uVar3 = FUN_1158_0000(10,0x1e000a);
  uVar1 = DAT_1610_216a;
  *(undefined2 *)0x8860 = (int)uVar3;
  *(undefined2 *)0x8862 = (int)((ulong)uVar3 >> 0x10);
  uVar3 = FUN_1158_0000(10,0x240010);
  uVar1 = DAT_1610_216a;
  *(undefined2 *)0x8864 = (int)uVar3;
  *(undefined2 *)0x8866 = (int)((ulong)uVar3 >> 0x10);
  return;
}


