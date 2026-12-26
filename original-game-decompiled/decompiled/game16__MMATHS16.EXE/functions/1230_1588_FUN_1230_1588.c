
/* ==== FUN_1230_1588 @ 1230:1588 ==== 
 * signature: undefined __stdcall16far FUN_1230_1588(void)
 * body: 1230:1588-1230:1669
 */

void __stdcall16far FUN_1230_1588(undefined2 param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 uVar6;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar3 = FUN_1220_05fa(0,0,&local_6,unaff_SS,param_1);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = ISWINDOWVISIBLE(0x1220,param_1);
  uVar6 = iVar3 != 0;
  if ((!(bool)uVar6) && (iVar3 = ISICONIC((uint *)&UINT_1610_1740,DAT_1610_2d14), iVar3 != 0)) {
    uVar6 = *(undefined1 *)((int)local_6 + 0x6e);
  }
  uVar5 = 0x10e0;
  FUN_10e0_0a76(uVar6,(int)local_6,(int)((ulong)local_6 >> 0x10));
  uVar4 = (undefined2)((ulong)local_6 >> 0x10);
  iVar3 = (int)local_6;
  if (*(char *)(iVar3 + 0x6e) == '\0') {
    if (*(long *)(iVar3 + 0x18) == 0) {
      return;
    }
    uVar5 = 0x1010;
    cVar2 = FUN_1010_0518((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x18) + 2,
                          (int)((ulong)*(undefined4 *)*(undefined4 *)(iVar3 + 0x18) >> 0x10));
    if (cVar2 != '\0') {
      return;
    }
  }
  GETWINDOWRECT(uVar5,&local_16,unaff_SS);
  uVar1 = *(undefined4 *)((int)local_6 + 0x72);
  FUN_1138_047e(local_10,local_12,local_14,local_16,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  GETCLIENTRECT();
  CLIENTTOSCREEN((uint *)&UINT_1610_1740,&local_e,unaff_SS);
  CLIENTTOSCREEN((uint *)&UINT_1610_1740,&local_a,unaff_SS);
  FUN_1138_047e(local_8,local_a,local_c,local_e,*(undefined4 *)((int)local_6 + 0x76));
  FUN_1230_1268(local_6);
  return;
}


