
/* ==== FUN_1098_02c2 @ 1098:02c2 ==== 
 * signature: undefined __cdecl16far FUN_1098_02c2(void)
 * body: 1098:02c2-1098:0320
 */

void __cdecl16far FUN_1098_02c2(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x87ac >> 0x10);
  iVar2 = (int)*(undefined4 *)*(undefined4 *)0x87ac + *(int *)0x8830 * 0xe;
  uVar4 = FUN_1098_052c(*(undefined2 *)(iVar2 + 0x1c));
  uVar1 = DAT_1610_2156;
  *(undefined2 *)0x882a = (int)uVar4;
  *(undefined2 *)0x882c = (int)((ulong)uVar4 >> 0x10);
  uVar1 = DAT_1610_2156;
  *(undefined2 *)0x882e = *(undefined2 *)(iVar2 + 0x1e);
  *(undefined4 *)0x8832 = 0;
  *(undefined2 *)0x8800 = 2;
  return;
}


