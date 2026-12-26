
/* ==== FUN_1000_26fc @ 1000:26fc ==== 
 * signature: undefined __stdcall16far FUN_1000_26fc(void)
 * body: 1000:26fc-1000:28c4
 */

int __stdcall16far
FUN_1000_26fc(int *param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,int param_6
             )

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int iVar6;
  int local_18;
  int local_16;
  int local_c;
  int local_8;
  int local_6;
  int local_4;
  
  iVar6 = 0x1008;
  *(int *)&DAT_1008_037a = param_2;
  *(int *)&DAT_1008_037c = param_3;
  if (param_3 != 0 || param_2 != 0) {
    if ((*(byte *)&DAT_1008_03bd & 1) == 0) {
      puVar1 = (uint *)&DAT_1008_037a;
      uVar3 = *puVar1;
      *puVar1 = *puVar1 - 4;
      *(int *)&DAT_1008_037c = *(int *)&DAT_1008_037c - (uint)(uVar3 < 4);
    }
    else {
      uVar4 = unaff_CS;
      if ((param_6 == -1) && (*(int *)&DAT_1008_0372 != 0 || *(int *)&DAT_1008_0370 != 0)) {
        iVar6 = (*(code *)*(undefined2 *)&DAT_1008_0370)();
        if (iVar6 != 0) {
          return 0;
        }
        param_6 = *(int *)&DAT_1008_03ae;
        uVar4 = 0x1020;
        iVar6 = param_6;
        _LLSEEK(unaff_CS,0,*(uint *)&DAT_1008_039e - *(uint *)&DAT_1008_03a2,
                (*(int *)&DAT_1008_03a0 - *(int *)&DAT_1008_03a4) -
                (uint)(*(uint *)&DAT_1008_039e < *(uint *)&DAT_1008_03a2));
      }
      _LLSEEK(uVar4,1,0xe,0);
      _LREAD(0x1020,0x10,&local_18,unaff_SS);
      local_8 = local_18;
      local_6 = local_16;
      _LLSEEK(0x1020,1,local_c,0);
      puVar1 = (uint *)&DAT_1008_037a;
      uVar3 = *puVar1;
      *puVar1 = *puVar1 - (local_c + 0x1eU);
      *(int *)&DAT_1008_037c = *(int *)&DAT_1008_037c - (uint)(uVar3 < local_c + 0x1eU);
    }
    if (*(int *)&DAT_1008_037c != 0 || *(int *)&DAT_1008_037a != 0) {
      uVar5 = FUN_1000_29dc(0,0,0);
      *(undefined2 *)&DAT_1008_041c = (int)uVar5;
      *(undefined2 *)&DAT_1008_041e = (int)((ulong)uVar5 >> 0x10);
      *(int *)&DAT_1008_0378 = param_6;
      *(undefined2 *)&DAT_1008_042a = param_4;
      *(undefined2 *)&DAT_1008_042c = param_5;
      uVar3 = 0;
      *(undefined2 *)&DAT_1008_0422 = 0;
      *(undefined2 *)&DAT_1008_0382 = 0;
      *(undefined2 *)&DAT_1008_041a = 0;
      *(undefined2 *)&DAT_1008_0428 = 0;
      *(undefined2 *)&DAT_1008_0434 = 0;
      *(undefined2 *)&DAT_1008_0432 = 0;
      do {
        if (*(int *)&DAT_1008_0426 != 0 || *(int *)&DAT_1008_0424 != 0) {
          (*(code *)*(undefined2 *)&DAT_1008_0424)(0x1000,1,iVar6);
        }
        *(undefined2 *)&DAT_1008_0420 = 0;
        iVar2 = FUN_1000_1706(&local_4);
        if (iVar2 != 0) {
          if (*(int *)&DAT_1008_03b0 == 0) {
            *(undefined1 *)&DAT_1008_03b2 = 2;
            return iVar2;
          }
          return iVar2;
        }
        if (uVar3 < *(uint *)&DAT_1008_0420) {
          uVar3 = *(uint *)&DAT_1008_0420;
        }
      } while (((local_4 == 0) && (*(int *)&DAT_1008_03b0 == 0)) &&
              (*(char *)&DAT_1008_03b2 == '\0'));
      while (7 < *(uint *)&DAT_1008_0422) {
        *(int *)&DAT_1008_0422 = *(int *)&DAT_1008_0422 + -8;
        *(int *)&DAT_1008_041a = *(int *)&DAT_1008_041a + -1;
      }
      FUN_1000_2588();
      if ((*(byte *)&DAT_1008_03bd & 1) == 0) {
        _LREAD(0x1000,4,&local_8,unaff_SS);
      }
      if (((local_8 != *(int *)&DAT_1008_041c) || (local_6 != *(int *)&DAT_1008_041e)) &&
         ((*(int *)&DAT_1008_03b0 == 0 && (*(char *)&DAT_1008_03b2 == '\0')))) {
        *(undefined1 *)&DAT_1008_03b2 = 2;
      }
      if (param_1._2_2_ != 0 || (int *)param_1 != (int *)0x0) {
        *param_1 = local_8;
        ((int *)param_1)[1] = local_6;
      }
    }
  }
  return 0;
}


