
/* ==== FUN_1260_0a02 @ 1260:0a02 ==== 
 * signature: undefined __stdcall16far FUN_1260_0a02(void)
 * body: 1260:0a02-1260:0a26;1260:0a28-1260:0af3
 */

void __stdcall16far FUN_1260_0a02(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 local_1a;
  undefined4 uStack_16;
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  uVar6 = 0x1610;
  *(int *)0x126 = *(int *)0x126 + 1;
  if (param_1 == (int *)0x0) {
    puVar1 = (undefined4 *)((int)param_2 + 0x10);
    iVar2 = param_2._2_2_;
  }
  else {
    puVar1 = (undefined4 *)(*param_1 + 2);
    iVar2 = ((int *)param_1)[1];
  }
  local_1a = *puVar1;
  uStack_16 = puVar1[1];
  uVar4 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_2 + 0x82) + 0x10);
  uVar5 = uVar4;
  iVar2 = GETWINDOW(unaff_CS,5);
  FUN_1010_0742(local_a,unaff_SS,&local_1a,unaff_SS);
  MAPWINDOWPOINTS(0x1010,2,local_a,unaff_SS,0);
  while (iVar2 != 0) {
    if ((iVar2 != 0) &&
       (iVar3 = ISWINDOWVISIBLE((uint *)&UINT_1610_1740,iVar2,uVar4,uVar5,uVar6), iVar3 != 0)) {
      GETWINDOWRECT((uint *)&UINT_1610_1740,local_12,unaff_SS);
      iVar3 = INTERSECTRECT((uint *)&UINT_1610_1740,local_a,unaff_SS,local_12,unaff_SS,local_12);
      if (iVar3 != 0) {
        MAPWINDOWPOINTS((uint *)&UINT_1610_1740,2,local_12,unaff_SS,iVar2);
        INFLATERECT((uint *)&UINT_1610_1740,0x30003,local_12);
        INVALIDATERECT((uint *)&UINT_1610_1740,0,local_12,unaff_SS,iVar2);
        UPDATEWINDOW();
      }
    }
    iVar2 = GETWINDOW((uint *)&UINT_1610_1740,2);
  }
  *(int *)0x126 = *(int *)0x126 + -1;
  return;
}


