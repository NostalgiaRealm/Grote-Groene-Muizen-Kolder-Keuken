
/* ==== FUN_13a0_1264 @ 13a0:1264 ==== 
 * signature: undefined __stdcall16far FUN_13a0_1264(void)
 * body: 13a0:1264-13a0:136a;13a0:136c-13a0:13a5
 */

void __stdcall16far FUN_13a0_1264(undefined2 param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  FUN_11a8_0dec(param_3);
  if (DAT_1610_2d6a == 0) {
    FUN_1010_0546(&local_a,unaff_SS);
    FUN_1010_0592(*(undefined4 *)0x9152);
    cVar1 = FUN_11a8_0a02(param_3);
    if (cVar1 != '\0') {
      uVar3 = FUN_1010_0122(param_3);
      local_4 = (undefined2)((ulong)uVar3 >> 0x10);
      iVar2 = (int)uVar3;
      local_e = CONCAT22(local_4,iVar2 + 0x26);
      FUN_1010_0d48(0xc80014,0,iVar2 + 0x26,local_4);
      *(undefined1 *)(iVar2 + 0xe) = 3;
      FUN_10a0_1f8e();
      uVar3 = FUN_1160_0c1a(local_e,local_e);
      *(undefined2 *)(iVar2 + 0x10) = (int)uVar3;
      *(undefined2 *)(iVar2 + 0x12) = (int)((ulong)uVar3 >> 0x10);
      FUN_10a0_1f8e();
      FUN_14e0_042e();
      *(undefined2 *)(iVar2 + 0x1c) = 1;
      *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x10) + 0x3a) = 1;
      cVar1 = FUN_1050_2096();
      if (cVar1 != '\0') {
        *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x10) + 0x48) = 0xffff;
      }
      FUN_1150_14b0(*(undefined4 *)(iVar2 + 0x10));
      if (param_2 == '\0') {
        FUN_10c0_10be(CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(iVar2 + 0x10) >> 0x10),
                               (int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x10) + 0x3e));
      }
      else {
        *(undefined4 *)(iVar2 + 0x14) =
             *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x10) + 0x3e);
      }
      *(undefined2 *)(iVar2 + 0x32) = 0;
      *(undefined1 *)(iVar2 + 0x19) = 0;
      *(undefined1 *)(iVar2 + 0x18) = 0;
      *(undefined1 *)(iVar2 + 0x1a) = 0;
    }
    FUN_1010_0592(local_a);
  }
  return;
}


