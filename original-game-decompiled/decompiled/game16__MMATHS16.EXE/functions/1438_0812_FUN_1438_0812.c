
/* ==== FUN_1438_0812 @ 1438:0812 ==== 
 * signature: undefined __stdcall16far FUN_1438_0812(void)
 * body: 1438:0812-1438:086c
 */

void __stdcall16far FUN_1438_0812(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  uVar2 = *(uint *)((int)DAT_1610_2a68 + 0x78c);
  uVar1 = *(uint *)((int)DAT_1610_2a68 + 0x78a);
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_14c8_00d0(0xac44,0x20010,
                (long)(((qword)uVar2 * 0x2b110 & 0xffffffff) / 1000) + 3U & 0xfffffff0,param_1);
  return;
}


