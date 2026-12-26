
/* ==== FUN_1360_0d16 @ 1360:0d16 ==== 
 * signature: undefined __stdcall16far FUN_1360_0d16(void)
 * body: 1360:0d16-1360:0dac
 */

void __stdcall16far FUN_1360_0d16(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 local_e;
  undefined2 uStack_a;
  undefined4 local_8;
  undefined2 uStack_4;
  
  if (*(long *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c) != 0) {
    FUN_1308_0da0(0xf0004);
    FUN_1308_0f38(param_1);
    FUN_1308_0e36();
  }
  iVar1 = FUN_1360_0caa(&local_8,unaff_SS,&local_e,unaff_SS,param_1);
  if (iVar1 != -1) {
    *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x54) = param_1;
    uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar1 = (int)*(undefined4 *)&DAT_1610_07f2;
    *(undefined4 *)(iVar1 + 0xdc) = local_8;
    *(undefined2 *)(iVar1 + 0xe0) = uStack_4;
    uVar3 = FUN_10f0_0e06(&local_8,unaff_SS);
    uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
    iVar1 = (int)*(undefined4 *)&DAT_1610_07f2;
    *(undefined2 *)(iVar1 + 0xfa) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0xfc) = (int)((ulong)uVar3 >> 0x10);
    if ((*(byte *)*(undefined4 *)&DAT_1610_07f2 & 2) != 0) {
      uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
      iVar1 = (int)*(undefined4 *)&DAT_1610_2944;
      *(undefined4 *)(iVar1 + 0x2a) = local_e;
      *(undefined2 *)(iVar1 + 0x2e) = uStack_a;
    }
  }
  return;
}


