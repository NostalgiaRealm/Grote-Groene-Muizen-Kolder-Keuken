
/* ==== FUN_12e0_27ca @ 12e0:27ca ==== 
 * signature: undefined __cdecl16far FUN_12e0_27ca(void)
 * body: 12e0:27ca-12e0:2848
 */

void __cdecl16far FUN_12e0_27ca(void)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_114 [262];
  undefined1 local_e [10];
  undefined1 local_4 [2];
  
  uVar5 = 0x3ff05ff;
  uVar4 = FUN_12e0_10ea(9000);
  uVar4 = FUN_12e0_112c(uVar4,uVar5);
  uVar1 = DAT_1610_2156;
  *(undefined2 *)0x8790 = (int)uVar4;
  *(undefined2 *)0x8792 = (int)((ulong)uVar4 >> 0x10);
  cVar2 = FUN_12e8_098e();
  if (cVar2 != '\0') {
    iVar3 = 0;
    do {
      cVar2 = FUN_12e8_09f4(local_114,unaff_SS,local_e,unaff_SS);
      if (cVar2 == '\0') break;
      FUN_1158_0f5a(local_4,unaff_SS,local_114,unaff_SS,*(undefined4 *)0x8790);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x2b5);
    FUN_12e8_0a8c(local_e,unaff_SS);
  }
  return;
}


