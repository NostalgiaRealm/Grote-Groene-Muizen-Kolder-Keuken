
/* ==== FUN_1550_0fb8 @ 1550:0fb8 ==== 
 * signature: undefined __stdcall16far FUN_1550_0fb8(void)
 * body: 1550:0fb8-1550:102f
 */

uint __stdcall16far
FUN_1550_0fb8(int param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined4 *param_5,
             undefined2 param_6)

{
  uint uVar1;
  int iVar2;
  byte extraout_AH;
  uint uVar3;
  undefined2 uVar4;
  long lVar5;
  undefined4 local_a;
  
  lVar5 = FUN_1010_02c0(*param_5);
  uVar4 = (undefined2)((ulong)lVar5 >> 0x10);
  uVar1 = (uint)lVar5;
  uVar3 = uVar1;
  if (lVar5 != 0) {
    iVar2 = FUN_1050_05e8();
    uVar3 = 0;
    if (iVar2 != 0) {
      local_a = CONCAT22(*(int *)(uVar1 + 0x20) + param_3,*(int *)(uVar1 + 0x1e) + param_1);
      *(undefined4 *)(uVar1 + 0x2e) = local_a;
      FUN_1210_0268(0,uVar1 + 0xf,uVar4);
      FUN_1550_0000();
      return (uint)CONCAT31((uint3)extraout_AH,1);
    }
  }
  return uVar3 & 0xff00;
}


