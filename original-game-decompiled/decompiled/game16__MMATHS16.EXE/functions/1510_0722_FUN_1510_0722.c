
/* ==== FUN_1510_0722 @ 1510:0722 ==== 
 * signature: undefined __stdcall16far FUN_1510_0722(void)
 * body: 1510:0722-1510:0805
 */

void __stdcall16far FUN_1510_0722(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined1 local_11c [264];
  int local_14;
  undefined4 local_12;
  undefined2 local_e;
  undefined4 local_c;
  char local_7;
  int local_4;
  
  cVar3 = FUN_1510_1780((long)param_1);
  if (cVar3 != '\0') {
    piVar2 = (int *)*(undefined4 *)0x8864;
    local_4 = ((int *)piVar2)[1];
    iVar4 = *piVar2 + param_1 * 0x10;
    local_7 = *(char *)(iVar4 + 0x23);
    local_c = *(undefined4 *)(iVar4 + 0x1c);
    local_e = *(undefined2 *)(iVar4 + 0x20);
    local_12 = *(undefined4 *)(iVar4 + 0x14);
    iVar1 = *(int *)(iVar4 + 0x18);
    local_14 = *(int *)(iVar4 + 0x1a);
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x1c) = 0xffffffff;
    *(undefined1 *)(iVar4 + 0x23) = 1;
    if (local_14 != 0 || iVar1 != 0) {
      FUN_1080_0f3a(local_11c,unaff_SS,iVar1,local_14);
      FUN_1058_0a5e(iVar1,local_14);
    }
    FUN_1058_0a5e(local_12);
    FUN_1510_05e4();
    if (local_14 != 0 || iVar1 != 0) {
      FUN_1590_0000(0x6e4,0x1510,param_1,local_11c,unaff_SS);
    }
    if (local_7 == '\0') {
      FUN_1590_016e(local_e,local_c);
    }
  }
  return;
}


