
/* ==== FUN_12c0_08da @ 12c0:08da ==== 
 * signature: undefined __cdecl16far FUN_12c0_08da(void)
 * body: 12c0:08da-12c0:091a;12c0:091c-12c0:09da;12c0:09dc-12c0:09e7
 */

int __cdecl16far FUN_12c0_08da(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_104 [128];
  undefined1 local_84 [128];
  int local_4;
  
  *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0;
  *(undefined1 *)*(undefined4 *)0x29c8 = 1;
  FUN_12c0_08ae(0x1610);
  uVar4 = 0x12a0;
  FUN_12a0_0138();
  if (*(char *)*(undefined4 *)0x5fb0 == '\0') {
    iVar2 = 0;
  }
  else {
    FUN_1248_0000((char *)*(undefined4 *)0x5fb0,local_84,unaff_SS);
    FUN_10f8_0e4c(local_84,unaff_SS,local_84,unaff_SS);
    if (*(int *)0x830 == 0) {
      uVar4 = 0x1370;
      iVar2 = FUN_1370_0160(local_84,unaff_SS);
    }
    else {
      uVar4 = 0x1278;
      iVar2 = FUN_1278_0528(1,1,local_84,unaff_SS);
    }
  }
  iVar1 = iVar2;
  iVar3 = local_4;
  if (iVar2 != -1) {
    FUN_1248_0000(0x84c,unaff_SS,local_84,unaff_SS);
    FUN_10f8_0e4c(local_84,unaff_SS,local_84,unaff_SS);
    if (*(int *)0x830 == 0) {
      uVar4 = 0x1370;
      iVar1 = FUN_1370_0160(local_84,unaff_SS);
    }
    else {
      uVar4 = 0x1278;
      iVar1 = FUN_1278_0528(1,1,local_84,unaff_SS);
    }
    iVar3 = iVar2;
    if (iVar2 == 0) {
      iVar3 = iVar1;
    }
  }
  if (iVar1 != -1) {
    FUN_12c0_0b2a();
    return iVar3;
  }
  LOADSTRING(uVar4,0x80,local_104,unaff_SS,0x406);
  FUN_1370_0a4e();
  return 0;
}


