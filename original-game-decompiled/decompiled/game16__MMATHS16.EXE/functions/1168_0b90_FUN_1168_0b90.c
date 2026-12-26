
/* ==== FUN_1168_0b90 @ 1168:0b90 ==== 
 * signature: undefined __stdcall16far FUN_1168_0b90(void)
 * body: 1168:0b90-1168:0c4c;1168:0c4e-1168:0d5e;1168:0d60-1168:0e2a;1168:0e2c-1168:0ece
 */

void __stdcall16far FUN_1168_0b90(uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  uint *unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_18 [18];
  undefined2 local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2908 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1610_2908;
  puVar4 = (undefined2 *)*(int *)(iVar3 + 2);
  local_4 = *(int *)(iVar3 + 4);
  if (local_4 != 0 || puVar4 != (undefined2 *)0x0) {
    do {
      uVar1 = *(uint *)(puVar4[3] * 4 + 0xf7a);
      if ((param_1 & uVar1) != 0) {
        return;
      }
      if ((param_2 & uVar1) == 0) {
        puVar2 = (undefined2 *)*puVar4;
        local_4 = puVar4[1];
      }
      else {
        unaff_CS = (uint *)0x1020;
        FUN_1020_1374(puVar4,local_4);
        uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2908 >> 0x10);
        iVar3 = (int)*(undefined4 *)&DAT_1610_2908;
        puVar2 = (undefined2 *)*(undefined2 *)(iVar3 + 2);
        local_4 = *(int *)(iVar3 + 4);
      }
      puVar4 = puVar2;
    } while (local_4 != 0 || puVar2 != (undefined2 *)0x0);
  }
  if (((param_2 & 2) == 0) || ((param_2 & 4) == 0)) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) != 0) {
        do {
          iVar3 = PEEKMESSAGE(unaff_CS,0x2020001,0x202,local_18,unaff_SS);
          unaff_CS = (uint *)&UINT_1610_1740;
        } while (iVar3 != 0);
        do {
          iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x2050001,0x205,local_18,unaff_SS);
        } while (iVar3 != 0);
        unaff_CS = (uint *)&UINT_1610_1740;
        iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x2080001,0x208,local_18,unaff_SS);
        while (iVar3 != 0) {
          unaff_CS = (uint *)&UINT_1610_1740;
          iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x2080001,0x208,local_18,unaff_SS);
        }
      }
    }
    else {
      do {
        iVar3 = PEEKMESSAGE(unaff_CS,0x2010001,0x201,local_18,unaff_SS);
        unaff_CS = (uint *)&UINT_1610_1740;
      } while (iVar3 != 0);
      do {
        iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x2040001,0x204,local_18,unaff_SS);
      } while (iVar3 != 0);
      do {
        unaff_CS = (uint *)&UINT_1610_1740;
        iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x2070001,0x207,local_18,unaff_SS);
      } while (iVar3 != 0);
    }
  }
  else {
    local_6 = 0x201;
    local_4 = 0x209;
    iVar3 = PEEKMESSAGE(unaff_CS,1,0x209,0x201,0,local_18,unaff_SS);
    unaff_CS = (uint *)&UINT_1610_1740;
    while (iVar3 != 0) {
      unaff_CS = (uint *)&UINT_1610_1740;
      iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x2090001,0x201,local_18,unaff_SS);
    }
  }
  if (((param_2 & 8) == 0) || ((param_2 & 0x10) == 0)) {
    if ((param_2 & 8) == 0) {
      if ((param_2 & 0x10) != 0) {
        do {
          iVar3 = PEEKMESSAGE(unaff_CS,0x1010001,0x101,local_18,unaff_SS);
          unaff_CS = (uint *)&UINT_1610_1740;
        } while (iVar3 != 0);
        do {
          iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x1020001,0x102,local_18,unaff_SS);
        } while (iVar3 != 0);
        do {
          iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x1030001,0x103,local_18,unaff_SS);
        } while (iVar3 != 0);
        do {
          iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x1050001,0x105,local_18,unaff_SS);
        } while (iVar3 != 0);
        do {
          iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x1060001,0x106,local_18,unaff_SS);
        } while (iVar3 != 0);
        iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x1070001,0x107,local_18,unaff_SS);
        while (iVar3 != 0) {
          iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x1070001,0x107,local_18,unaff_SS);
        }
      }
    }
    else {
      do {
        iVar3 = PEEKMESSAGE(unaff_CS,0x1000001,0x100,local_18,unaff_SS);
        unaff_CS = (uint *)&UINT_1610_1740;
      } while (iVar3 != 0);
      do {
        iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x1020001,0x102,local_18,unaff_SS);
      } while (iVar3 != 0);
      do {
        iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x1030001,0x103,local_18,unaff_SS);
      } while (iVar3 != 0);
      do {
        iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x1040001,0x104,local_18,unaff_SS);
      } while (iVar3 != 0);
      do {
        iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x1060001,0x106,local_18,unaff_SS);
      } while (iVar3 != 0);
      do {
        iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x1070001,0x107,local_18,unaff_SS);
      } while (iVar3 != 0);
    }
  }
  else {
    local_6 = 0x100;
    local_4 = 0x108;
    iVar3 = PEEKMESSAGE(unaff_CS,1,0x108,0x100,0,local_18,unaff_SS);
    while (iVar3 != 0) {
      iVar3 = PEEKMESSAGE((uint *)&UINT_1610_1740,0x1080001,0x100,local_18,unaff_SS);
    }
  }
  return;
}


