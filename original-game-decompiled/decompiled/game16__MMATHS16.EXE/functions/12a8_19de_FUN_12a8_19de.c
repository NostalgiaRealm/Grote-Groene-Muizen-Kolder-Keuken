
/* ==== FUN_12a8_19de @ 12a8:19de ==== 
 * signature: undefined __stdcall16far FUN_12a8_19de(void)
 * body: 12a8:19de-12a8:1a6a
 */

void __stdcall16far FUN_12a8_19de(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_16 [8];
  undefined1 local_e [4];
  undefined1 local_a [2];
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar1 = FUN_1220_05fa(local_a,unaff_SS,local_e,unaff_SS,param_3);
  if (iVar1 != 0) {
    GETPARENT(0x1220,param_3);
    GETCLIENTRECT((uint *)&UINT_1610_1740,local_16,unaff_SS);
    uVar2 = FUN_10e0_0960(param_3);
    puVar6 = local_16;
    uVar3 = param_3;
    local_4 = uVar2;
    uVar4 = GETWINDOWLONG(0x10e0,0xfff0);
    uVar5 = GETWINDOWLONG((uint *)&UINT_1610_1740,0xffec);
    FUN_10f8_0d7a(&local_8,unaff_SS,&local_6,unaff_SS,param_1,uVar5,param_3,uVar4,uVar3,uVar2,puVar6
                 );
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    *(undefined2 *)((int)param_2 + 0xc) = local_6;
    *(undefined2 *)((int)param_2 + 0xe) = local_8;
  }
  return;
}


