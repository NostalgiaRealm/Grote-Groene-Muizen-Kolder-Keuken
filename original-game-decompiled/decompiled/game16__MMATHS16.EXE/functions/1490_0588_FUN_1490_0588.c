
/* ==== FUN_1490_0588 @ 1490:0588 ==== 
 * signature: undefined __stdcall16far FUN_1490_0588(void)
 * body: 1490:0588-1490:0648;1490:064a-1490:06e1
 */

void __stdcall16far
FUN_1490_0588(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long local_38 [6];
  undefined1 local_20 [2];
  int local_1e;
  undefined2 uStack_1c;
  undefined4 local_1a;
  undefined4 local_14;
  long *local_10;
  undefined4 local_e;
  long local_a;
  undefined4 local_6;
  
  uVar4 = FUN_1010_0122(param_2);
  uStack_1c = (undefined2)((ulong)uVar4 >> 0x10);
  iVar2 = (int)uVar4;
  if (*(char *)(iVar2 + 0xe) != '\0') {
    local_1a = *(undefined4 *)(iVar2 + 4);
    local_6 = CONCAT13('\x01' - ((*(byte *)(iVar2 + 0xd) & 8) == 0),(undefined3)local_6);
    local_14 = local_1a;
    cVar1 = FUN_1058_0bba();
    if ((cVar1 != '\0') && ((*(byte *)(iVar2 + 0xc) & 4) == 0)) {
      local_6 = local_6 & 0xffffff;
    }
    if (local_6._3_1_ != '\0') {
      *(undefined4 *)(iVar2 + 4) = local_14;
      cVar1 = FUN_1040_0e20(local_20,unaff_SS,param_2);
      local_6 = CONCAT13(cVar1,(undefined3)local_6);
      *(undefined4 *)(iVar2 + 4) = local_1a;
      if (cVar1 != '\0') {
        FUN_1170_01d2();
        FUN_1040_0c48();
        return;
      }
      if (DAT_1610_2d6a == -0x2b) {
        DAT_1610_2d6a = 0;
        return;
      }
    }
    FUN_1150_0000(param_1 != 0,0,local_38,unaff_SS,10,iVar2,uStack_1c);
    plVar3 = local_38;
    local_10 = plVar3;
    local_1e = iVar2;
    for (; local_a = *plVar3, local_a != 0; plVar3 = plVar3 + 1) {
      *(undefined4 *)(local_1e + 4) = local_14;
      local_6 = FUN_1078_1e40((int)local_14,(int)((ulong)local_14 >> 0x10),local_a,param_4,param_5);
      uVar4 = FUN_1078_1e40(local_1a,local_a,param_3);
      local_e = uVar4;
      if (local_6 != 0xffffffff) {
        DAT_1610_2d6a = FUN_1388_16c6(uVar4,param_3,local_6,param_4,param_5);
      }
    }
  }
  return;
}


