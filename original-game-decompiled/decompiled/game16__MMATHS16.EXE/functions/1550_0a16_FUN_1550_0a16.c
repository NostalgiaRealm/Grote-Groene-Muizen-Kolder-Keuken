
/* ==== FUN_1550_0a16 @ 1550:0a16 ==== 
 * signature: undefined __stdcall16far FUN_1550_0a16(void)
 * body: 1550:0a16-1550:0a96;1550:0a98-1550:0b41
 */

void __stdcall16far FUN_1550_0a16(long param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 local_12;
  
  lVar4 = FUN_1550_0972(param_2,param_3);
  uVar3 = (undefined2)((ulong)lVar4 >> 0x10);
  iVar2 = (int)lVar4;
  if (lVar4 == 0) {
    return;
  }
  if (param_1 == -1) {
    FUN_14b0_046a(0xb0001,iVar2 + 0x20,uVar3);
    uVar5 = 0;
  }
  else {
    if (param_1 != -2) {
      if (param_1 == 0) {
        FUN_14b0_046a(0xb0000,iVar2 + 0x20,uVar3);
      }
      else {
        local_12 = CONCAT22(uVar3,iVar2 + 0x20);
        FUN_14b0_046a(0xb0001,iVar2 + 0x20,uVar3);
        FUN_1600_2bb2(2,0xd0002,local_12);
        if ((param_1 < 1) || (0xff < param_1)) {
          param_1 = 10;
        }
        uVar1 = *(uint *)(iVar2 + 0x22);
        *(undefined2 *)(iVar2 + 0x20) = *(undefined2 *)(iVar2 + 0x20);
        *(uint *)(iVar2 + 0x22) = (uint)(byte)param_1 << 8 | uVar1 & 0xff;
      }
      goto LAB_1550_0b20;
    }
    FUN_14b0_046a(0xb0001,iVar2 + 0x20,uVar3);
    uVar5 = 1;
  }
  FUN_1600_2bb2(uVar5,0xd0002,CONCAT22(uVar3,iVar2 + 0x20));
LAB_1550_0b20:
  FUN_13a8_01b6();
  FUN_1220_0868();
  return;
}


