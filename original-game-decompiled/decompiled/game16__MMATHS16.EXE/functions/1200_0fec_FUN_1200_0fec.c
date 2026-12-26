
/* ==== FUN_1200_0fec @ 1200:0fec ==== 
 * signature: undefined __stdcall16far FUN_1200_0fec(void)
 * body: 1200:0fec-1200:100f
 */

undefined4 __stdcall16far FUN_1200_0fec(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*param_3 + 4);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1;
  return CONCAT22(*(undefined2 *)(param_1 * 8 + iVar2 + 0x16),
                  *(undefined2 *)(param_1 * 8 + iVar2 + 0x14));
}


