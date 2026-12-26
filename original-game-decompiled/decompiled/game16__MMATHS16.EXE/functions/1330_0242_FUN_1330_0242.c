
/* ==== FUN_1330_0242 @ 1330:0242 ==== 
 * signature: undefined __stdcall16far FUN_1330_0242(void)
 * body: 1330:0242-1330:02d4;1330:02d6-1330:031a
 */

void __stdcall16far FUN_1330_0242(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_8;
  uint local_4;
  
  if (param_1 == 0x2a) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1268_02fc();
    uVar2 = uVar2 & 0xff;
  }
  if (param_1 == 0x29) {
    local_4 = 0;
  }
  else {
    local_4 = FUN_1268_02fc();
    local_4 = local_4 & 0xff;
  }
  uVar4 = DAT_1610_1e54;
  if (local_4 == 0) {
    uVar3 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
    iVar1 = (int)DAT_1610_2944;
    if ((((*(int *)(iVar1 + 0x32) == DAT_1610_267c._2_2_) &&
         (*(int *)(iVar1 + 0x30) == (int)DAT_1610_267c)) && (DAT_1610_2688 + -0x14 <= (int)uVar2))
       && ((int)uVar2 <= DAT_1610_2688 + 2)) {
      *(undefined4 *)(iVar1 + 0x30) = DAT_1610_2678;
      *(undefined4 *)((int)DAT_1610_07f2 + 0x2e) = *(undefined4 *)((int)DAT_1610_2944 + 0x30);
      uVar4 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
      iVar1 = (int)DAT_1610_07f2;
      if (*(int *)(iVar1 + 10) != 0) {
        FUN_1360_058a(iVar1 + 0x2e,uVar4,iVar1 + 0x30,uVar4);
      }
      goto code_r0x13300311;
    }
  }
  *(int *)0x905a = *(int *)0x905a + local_4;
  *(int *)0x905c = *(int *)0x905c + uVar2;
  local_8 = *(undefined4 *)0x905a;
  *(undefined4 *)0x9056 = local_8;
  FUN_1090_0000(0x2a48,0x1610,0x2a50,0x1610,&local_8,unaff_SS);
  FUN_1090_02b0(local_8);
code_r0x13300311:
  FUN_1330_01b6();
  return;
}


