
/* ==== FUN_1298_128e @ 1298:128e ==== 
 * signature: undefined __cdecl16far FUN_1298_128e(void)
 * body: 1298:128e-1298:14dd
 */

void __cdecl16far FUN_1298_128e(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_12e [260];
  undefined1 local_2a [32];
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1298_0854(0x1610);
  FUN_1248_0000();
  uVar1 = ADDFONTRESOURCE(0x1248,local_12e);
  *(undefined2 *)0x6c = uVar1;
  uVar1 = GETWINDOWDC((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_2d14);
  uVar2 = FUN_1298_0f4a(local_2a,unaff_SS,0x3a,unaff_SS,0x38,unaff_SS,0x36,unaff_SS,0x34,unaff_SS,0,
                        0,400,10,uVar1);
  FUN_1298_10b4(&local_a,unaff_SS,&local_6,unaff_SS,local_12e,unaff_SS,2);
  FUN_1298_0f4a(local_2a,unaff_SS,0x2a,unaff_SS,0x28,unaff_SS,0x26,unaff_SS,0x24,unaff_SS,local_12e,
                unaff_SS,0,local_a,local_6,uVar1);
  FUN_1298_10b4(&local_a,unaff_SS,&local_6,unaff_SS,local_12e,unaff_SS,3);
  FUN_1298_0f4a(local_2a,unaff_SS,0x32,unaff_SS,0x30,unaff_SS,0x2e,unaff_SS,0x2c,unaff_SS,local_12e,
                unaff_SS,0,local_a,local_6,uVar1);
  FUN_1248_01f2(1);
  FUN_1298_10b4(&local_a,unaff_SS,&local_6,unaff_SS,local_12e,unaff_SS,6);
  FUN_1298_0f4a(local_2a,unaff_SS,0x4a,unaff_SS,0x48,unaff_SS,0x46,unaff_SS,0x44,unaff_SS,local_12e,
                unaff_SS,0,local_a,local_6,uVar1);
  FUN_1298_10b4(&local_a,unaff_SS,&local_6,unaff_SS,local_12e,unaff_SS,4);
  FUN_1298_0f4a(local_2a,unaff_SS,0x52,unaff_SS,0x50,unaff_SS,0x4e,unaff_SS,0x4c,unaff_SS,local_12e,
                unaff_SS,0x31,local_a,local_6,uVar1);
  FUN_1298_10b4(&local_a,unaff_SS,&local_6,unaff_SS,local_12e,unaff_SS,5);
  FUN_1298_0f4a(local_2a,unaff_SS,0x5a,unaff_SS,0x58,unaff_SS,0x56,unaff_SS,0x54,unaff_SS,local_12e,
                unaff_SS,0x31,local_a,local_6,uVar1);
  FUN_1298_10b4(&local_a,unaff_SS,&local_6,unaff_SS,local_12e,unaff_SS,6);
  FUN_1298_0f4a(local_2a,unaff_SS,0x62,unaff_SS,0x60,unaff_SS,0x5e,unaff_SS,0x5c,unaff_SS,local_12e,
                unaff_SS,0,local_a,local_6,uVar1);
  FUN_1298_10b4(&local_a,unaff_SS,&local_6,unaff_SS,local_12e,unaff_SS,7);
  FUN_1298_0f4a(local_2a,unaff_SS,0x6a,unaff_SS,0x68,unaff_SS,0x66,unaff_SS,100,unaff_SS,local_12e,
                unaff_SS,0,local_a,local_6,uVar1);
  SELECTOBJECT(0x1248,uVar2);
  RELEASEDC();
  return;
}


