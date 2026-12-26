
/* ==== FUN_1338_0856 @ 1338:0856 ==== 
 * signature: undefined __stdcall16far FUN_1338_0856(void)
 * body: 1338:0856-1338:089e;1338:08a0-1338:099c;1338:099e-1338:09fa;1338:09fc-1338:0a22;1338:0a24-1338:0a80;1338:0a82-1338:0ab7
 */

int __stdcall16far
FUN_1338_0856(long param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint *unaff_CS;
  uint *puVar3;
  undefined2 unaff_SS;
  bool bVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_34;
  int local_32;
  int local_28 [6];
  undefined4 local_1c;
  undefined1 local_18 [8];
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  uVar7 = 0x1610;
  local_4 = 1;
  uVar2 = *(undefined2 *)&DAT_1610_05b0;
  uVar6 = 0;
  (*(code *)*(undefined2 *)0x7a)();
  *(int *)0x5c8 = *(int *)0x5c8 + 1;
  uVar5 = (undefined2)((ulong)param_4 >> 0x10);
  if (*(int *)0x5c8 == 1) {
    *(undefined2 *)*(undefined4 *)&DAT_1610_2c0c = 0;
    FUN_1010_0546((undefined4 *)&DAT_1610_2958,unaff_SS);
    unaff_CS = (uint *)0x1368;
    FUN_1368_020a((int)param_4,uVar5);
    *(undefined2 *)&DAT_1610_2d40 = 1;
  }
  else {
    *(undefined2 *)&DAT_1610_2d40 = *(undefined2 *)0x268c;
  }
  if (*(int *)0x5ac == 0) {
    bVar4 = *(int *)&DAT_1610_2d30 != 3;
    puVar3 = unaff_CS;
    if (bVar4) {
      puVar3 = (uint *)&UINT_1610_1740;
      STARTPAGE(unaff_CS,*(undefined2 *)&DAT_1610_05b0,uVar6,uVar2,uVar7);
    }
    if (*(int *)0x5c8 < 2) {
      *(undefined4 *)0x29a0 = 0;
      uVar2 = GETDEVICECAPS(puVar3,8);
      *(undefined2 *)0x29a4 = uVar2;
      puVar3 = (uint *)&UINT_1610_1740;
      uVar2 = GETDEVICECAPS((uint *)&UINT_1610_1740,10);
      *(undefined2 *)0x29a6 = uVar2;
    }
    else {
      *(undefined4 *)0x29a0 = 0;
      *(undefined4 *)0x29a4 = 0;
    }
  }
  else {
    iVar1 = ESCAPE(unaff_CS,0x29a0,unaff_SS,0,0,0,3);
    if (iVar1 < 1) {
      *(undefined2 *)0x29a4 = 0;
      *(undefined2 *)0x29a0 = 0;
      *(undefined2 *)0x29a6 = 0;
      *(undefined2 *)0x29a2 = 0;
      *(undefined2 *)*(undefined4 *)&DAT_1610_2c0c = 0xeffb;
      *(undefined2 *)&DAT_1610_268e = 1;
    }
    if ((*(int *)0x604 == 0) || (*(int *)0x5c8 != 1)) {
      if ((*(int *)0x5c8 == 1) &&
         ((*(int *)&DAT_1610_2954 != 0 || (*(int *)((int)(undefined4 *)&DAT_1610_2954 + 2) != 0))))
      {
        local_1c = 0x10001;
        FUN_1010_0742(local_18,unaff_SS,(undefined4 *)&DAT_1610_29d4,unaff_SS);
        iVar1 = ESCAPE(0x1010,local_28,unaff_SS,&local_1c,unaff_SS,0xc,0x18);
        if (iVar1 != 0) {
          *(uint *)0x268c = (uint)(local_28[0] != 0);
        }
      }
    }
    else {
      bVar4 = true;
      local_10 = 1;
      local_e = 0;
      local_c = 0;
      local_6 = GETDEVICECAPS((uint *)&UINT_1610_1740,10);
      local_8 = GETDEVICECAPS((uint *)&UINT_1610_1740,8);
      do {
        DPTOLP((uint *)&UINT_1610_1740,2,0x29a0,unaff_SS);
        iVar1 = ESCAPE((uint *)&UINT_1610_1740,&local_34,unaff_SS,&local_10,unaff_SS,0xc,0x18);
        if ((iVar1 == 0) || ((local_34 != 0 && ((!bVar4 || (local_32 == 0)))))) goto LAB_1338_09f0;
        bVar4 = false;
        iVar1 = ESCAPE();
      } while (-1 < iVar1);
      *(undefined2 *)0x29a4 = 0;
      *(undefined2 *)0x29a0 = 0;
      *(undefined2 *)0x29a6 = 0;
      *(undefined2 *)0x29a2 = 0;
      *(undefined2 *)*(undefined4 *)&DAT_1610_2c0c = 0xeffb;
      *(undefined2 *)&DAT_1610_268e = 1;
    }
LAB_1338_09f0:
    puVar3 = (uint *)&UINT_1610_1740;
    bVar4 = *(int *)&DAT_1610_268e == 0;
  }
  iVar1 = ISRECTEMPTY(puVar3,0x29a0);
  if (iVar1 == 0) {
    DPTOLP((uint *)&UINT_1610_1740,2,0x29a0,unaff_SS);
    *(uint *)0x2d5e = (uint)(*(int *)0x29a4 - *(int *)0x29a0 < *(int *)0x29a6 - *(int *)0x29a2);
    iVar1 = local_4;
  }
  else {
    iVar1 = 0;
  }
  if (param_1 != 0) {
    FUN_1080_0e68(param_1,0x29a0,unaff_SS);
  }
  if ((iVar1 != 0) && (bVar4)) {
    FUN_1368_020a((int)param_4,uVar5);
  }
  return iVar1;
}


