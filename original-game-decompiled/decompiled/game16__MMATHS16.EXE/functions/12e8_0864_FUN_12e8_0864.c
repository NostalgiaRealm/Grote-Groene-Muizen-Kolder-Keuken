
/* ==== FUN_12e8_0864 @ 12e8:0864 ==== 
 * signature: undefined __stdcall16far FUN_12e8_0864(void)
 * body: 12e8:0864-12e8:0923
 */

undefined2 __stdcall16far FUN_12e8_0864(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  int local_1e;
  int local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined4 local_12;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar1 = GETCLASSINFO(unaff_CS,&local_24,unaff_SS,0x5d30,0x1608);
  if (iVar1 == 0) {
    local_22 = 0x80c;
    local_20 = 0x12e8;
    local_1a = DAT_1610_2d20;
    local_24 = 0;
    local_18 = 0;
    local_1e = iVar1;
    local_1c = iVar1;
    local_16 = LOADCURSOR((uint *)&UINT_1610_1740,0x7f00,0);
    local_14 = 0;
    local_12 = 0;
    local_e = 0x5d3a;
    local_c = 0x1608;
    iVar1 = REGISTERCLASS((uint *)&UINT_1610_1740,&local_24);
    if (iVar1 == 0) {
      return 0;
    }
  }
  GETWINDOWRECT((uint *)&UINT_1610_1740,&local_a,unaff_SS);
  uVar2 = CREATEWINDOW((uint *)&UINT_1610_1740,0,DAT_1610_2d20,0,(local_4 - local_8) + 1,
                       (local_6 - local_a) + 1,local_8,local_a,0x80000000,0x143c,0x1610,0x5d44,
                       0x1608,param_1);
  SHOWWINDOW((uint *)&UINT_1610_1740,8);
  return uVar2;
}


