
/* ==== FUN_11a0_0284 @ 11a0:0284 ==== 
 * signature: undefined __stdcall16far FUN_11a0_0284(void)
 * body: 11a0:0284-11a0:033c
 */

void __stdcall16far FUN_11a0_0284(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined1 local_a [4];
  undefined1 local_6 [4];
  
  CLIENTTOSCREEN(unaff_CS,param_1,param_2);
  CLIENTTOSCREEN((uint *)&UINT_1610_1740,param_1 + 4,param_2);
  uVar3 = DAT_1610_2d14;
  GETCLIENTRECT((uint *)&UINT_1610_1740,local_a,unaff_SS);
  uVar2 = DAT_1610_2d14;
  CLIENTTOSCREEN((uint *)&UINT_1610_1740,local_a,unaff_SS);
  uVar1 = DAT_1610_2d14;
  CLIENTTOSCREEN((uint *)&UINT_1610_1740,local_6,unaff_SS);
  local_12 = 0;
  local_10 = 0;
  local_e = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0,uVar1,uVar2,uVar3,param_3);
  local_c = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,1);
  INTERSECTRECT((uint *)&UINT_1610_1740,local_a,unaff_SS,&local_12,unaff_SS,local_a);
  INTERSECTRECT((uint *)&UINT_1610_1740,param_1,param_2,local_a,unaff_SS);
  SCREENTOCLIENT((uint *)&UINT_1610_1740,param_1,param_2);
  SCREENTOCLIENT((uint *)&UINT_1610_1740,param_1 + 4,param_2);
  return;
}


