
/* ==== FUN_1240_04bc @ 1240:04bc ==== 
 * signature: undefined __cdecl16far FUN_1240_04bc(void)
 * body: 1240:04bc-1240:04e9
 */

undefined2 __cdecl16far FUN_1240_04bc(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8714 >> 0x10);
  iVar3 = (int)*(undefined4 *)*(undefined4 *)0x8714;
  uVar1 = *(undefined2 *)(*(int *)(iVar3 + 8) * 4 + iVar3 + 0x12);
  iVar2 = *(int *)(iVar3 + 8) + -1;
  *(int *)(iVar3 + 8) = iVar2;
  *(int *)(iVar3 + 10) = iVar2 >> 0xf;
  return uVar1;
}


