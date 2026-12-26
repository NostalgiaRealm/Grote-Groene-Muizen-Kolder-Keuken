
/* ==== FUN_1270_02c8 @ 1270:02c8 ==== 
 * signature: undefined __stdcall16far FUN_1270_02c8(void)
 * body: 1270:02c8-1270:032c;1270:032e-1270:03c4
 */

void __stdcall16far FUN_1270_02c8(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined1 local_c [4];
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1010_0c1e(DAT_1610_2944);
  uVar1 = GETBKMODE(0x1010,param_3,param_2);
  SETBKMODE((uint *)&UINT_1610_1740,uVar1);
  uVar1 = GETROP2((uint *)&UINT_1610_1740,param_3,param_2);
  SETROP2((uint *)&UINT_1610_1740,uVar1);
  uVar4 = GETBKCOLOR((uint *)&UINT_1610_1740,param_3,param_2);
  SETBKCOLOR((uint *)&UINT_1610_1740,uVar4);
  uVar4 = GETTEXTCOLOR((uint *)&UINT_1610_1740,param_3,param_2);
  SETTEXTCOLOR((uint *)&UINT_1610_1740,uVar4);
  uVar1 = GETSTRETCHBLTMODE((uint *)&UINT_1610_1740,param_3,param_2);
  SETSTRETCHBLTMODE((uint *)&UINT_1610_1740,uVar1);
  local_4 = DAT_1610_2d38;
  if (((DAT_1610_07e6 == 0) && (local_4 = FUN_1060_0db4(DAT_1610_2d38,param_3), param_1 != 0)) &&
     (iVar2 = GETOBJECT(0x1060,local_c,unaff_SS,8), iVar2 != 0)) {
    SELECTOBJECT((uint *)&UINT_1610_1740,local_4);
    local_4 = CREATEBRUSHINDIRECT((uint *)&UINT_1610_1740,local_c);
  }
  FUN_1060_0db4(local_4,param_2);
  uVar5 = 7;
  uVar1 = param_3;
  uVar3 = GETSTOCKOBJECT(0x1060,7,param_3,param_2);
  uVar3 = FUN_1060_0db4(uVar3,uVar5);
  FUN_1060_0db4(uVar3,uVar1);
  FUN_1328_0382(&local_8,unaff_SS,param_3);
  uVar3 = param_2;
  MOVETO(0x1328,local_6,local_8);
  uVar5 = 0xd;
  uVar1 = param_3;
  uVar3 = GETSTOCKOBJECT((uint *)&UINT_1610_1740,0xd,param_3,param_2,uVar3);
  uVar3 = FUN_1060_0db4(uVar3,uVar5);
  FUN_1060_0db4(uVar3,uVar1);
  uVar1 = GETTEXTALIGN(0x1060,param_3,param_2);
  SETTEXTALIGN((uint *)&UINT_1610_1740,uVar1);
  return;
}


