
/* ==== FUN_1338_00c4 @ 1338:00c4 ==== 
 * signature: undefined __stdcall16far FUN_1338_00c4(void)
 * body: 1338:00c4-1338:0166;1338:0168-1338:0179
 */

undefined2 __stdcall16far FUN_1338_00c4(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int in_stack_0000000a;
  undefined2 in_stack_0000000c;
  uint *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar6 = 0x1610;
  if (in_stack_0000000a == 0x110) {
    uVar5 = in_stack_0000000c;
    uVar1 = GETDLGITEM(unaff_CS,2);
    SETFOCUS((uint *)&UINT_1610_1740,uVar1,uVar5,uVar6);
    uVar1 = in_stack_0000000c;
    SETDLGITEMTEXT((uint *)&UINT_1610_1740,0x2081,0x1608,0x192);
    uVar5 = DAT_1610_2d16;
    GETWINDOWRECT((uint *)&UINT_1610_1740,&local_12,unaff_SS);
    uVar6 = in_stack_0000000c;
    GETWINDOWRECT((uint *)&UINT_1610_1740,&local_a,unaff_SS);
    uVar4 = 4;
    puVar3 = (uint *)&UINT_1610_1740;
    iVar2 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,4,
                             (((local_a - local_6) - local_12) + local_e >> 1) + local_12,0,
                             in_stack_0000000c,uVar6,uVar5,uVar1);
    SETWINDOWPOS((uint *)&UINT_1610_1740,5,local_4 - local_8,local_6 - local_a,
                 iVar2 + (((local_8 - local_4) - local_10) + local_c >> 1) + local_10 + 8,puVar3,
                 uVar4);
  }
  else {
    if (in_stack_0000000a != 0x111) {
      return 0;
    }
    DAT_1610_2690 = 1;
    DAT_1610_268e = 1;
  }
  return 1;
}


