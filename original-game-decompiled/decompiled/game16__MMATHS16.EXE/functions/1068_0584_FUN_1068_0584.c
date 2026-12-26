
/* ==== FUN_1068_0584 @ 1068:0584 ==== 
 * signature: undefined __stdcall16far FUN_1068_0584(void)
 * body: 1068:0584-1068:072c;1068:072e-1068:0761
 */

void __stdcall16far FUN_1068_0584(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined1 local_c [2];
  undefined1 local_a [4];
  undefined2 local_6;
  undefined2 local_4;
  
  *(undefined4 *)((int)param_1 + 4) = 0x14;
  *(undefined2 *)((int)param_1 + 0x16f4) = 0;
  cVar1 = FUN_1020_0f0a();
  if (cVar1 == '\0') {
    local_10 = CONCAT22(param_1._2_2_,(int)param_1 + 0x12bc);
    FUN_1068_0144((int)param_1 + 0x12bc,param_1._2_2_);
    *(undefined1 *)((int)param_1 + 0x12c0) = 0x1e;
    FUN_1068_0128(*(undefined4 *)((int)DAT_1610_29f0 + 0x56),local_10);
  }
  FUN_1068_0158((int)param_1 + 0x648,param_1._2_2_);
  FUN_1068_0158((int)param_1 + 0xc78,param_1._2_2_);
  cVar1 = FUN_1020_0e50((int)param_1 + 0x12d4,param_1._2_2_);
  if (cVar1 == '\0') {
    puVar2 = (undefined4 *)FUN_1010_0024(local_a,0);
    local_4 = param_1._2_2_;
    *(undefined4 *)((int)param_1 + 0x18) = *puVar2;
    cVar1 = FUN_1020_0f0a();
    if (cVar1 == '\0') {
      puVar2 = (undefined4 *)FUN_1010_0024(local_a,0);
      *(undefined4 *)((int)param_1 + 0x1c) = *puVar2;
    }
    cVar1 = FUN_1020_0f0a();
    if (cVar1 == '\0') {
      puVar2 = (undefined4 *)FUN_1010_0024(local_a,0);
      *(undefined4 *)((int)param_1 + 0x20) = *puVar2;
    }
    cVar1 = FUN_1020_0f0a();
    if (cVar1 == '\0') {
      *(undefined2 *)((int)param_1 + 0x24) = 0;
      *(undefined2 *)((int)param_1 + 0x26) = 0;
    }
    cVar1 = FUN_1020_0f0a();
    if (cVar1 == '\0') {
      *(undefined1 *)((int)param_1 + 0x2d) = 0;
    }
    puVar2 = (undefined4 *)((int)param_1 + 0x36);
    local_6 = param_1._2_2_;
    local_4 = 5;
    iVar4 = 5;
    do {
      if (5 < iVar4) {
        puVar3 = (undefined4 *)FUN_1010_0024(local_c,0);
        *puVar2 = *puVar3;
      }
      cVar1 = FUN_1020_0f0a();
      if (cVar1 == '\0') {
        FUN_1068_0144((int)puVar2 + -6,local_6);
      }
      puVar2 = puVar2 + 6;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x36);
  }
  else {
    FUN_1068_0158((int)param_1 + 0x18,param_1._2_2_);
  }
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x16fd) = 0;
  *(undefined1 *)((int)param_1 + 0x16fc) = 0;
  *(undefined1 *)((int)param_1 + 0x16fb) = 0;
  *(undefined1 *)((int)param_1 + 0x16fe) = 0;
  return;
}


