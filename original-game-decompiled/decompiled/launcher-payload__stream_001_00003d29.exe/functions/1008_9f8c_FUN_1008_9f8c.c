
/* ==== FUN_1008_9f8c @ 1008:9f8c ==== 
 * signature: undefined __cdecl16far FUN_1008_9f8c(void)
 * body: 1008:9f8c-1008:a20d
 */

char * __cdecl16far FUN_1008_9f8c(char *param_1,uint *param_2)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint in_DX;
  char *pcVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined2 unaff_SS;
  uint local_12a [128];
  char local_2a [32];
  int local_a;
  int local_8;
  
  uVar3 = thunk_FUN_1000_0f30((char *)param_1,param_1._2_2_);
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  *param_2 = uVar3;
  ((uint *)param_2)[1] = in_DX;
  while( true ) {
    iVar7 = (int)((ulong)param_1 >> 0x10);
    if ((*(byte *)(*param_1 + 0x1d9) & 4) == 0) break;
    param_1 = (char *)CONCAT22(iVar7 + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                               (char *)param_1 + 1);
  }
  if (*param_1 == ' ') {
    param_1 = (char *)CONCAT22(iVar7 + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                               (char *)param_1 + 1);
  }
  iVar7 = 0;
  while (((*param_1 != '\0' && (*param_1 != '\t')) && (*param_1 != '\x7f'))) {
    pcVar5 = local_2a;
    local_8 = iVar7;
    while( true ) {
      pcVar2 = param_1;
      if (((*param_1 == '\0') || (*param_1 == ' ')) || (*param_1 == '\t')) break;
      if ((char *)param_1 == (char *)0xffff) {
        param_1._2_2_ = param_1._2_2_ + 0x8c;
      }
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      *pcVar5 = *pcVar2;
      pcVar5 = pcVar5 + 1;
    }
    *pcVar5 = '\0';
    uVar3 = FUN_1008_c252(local_2a);
    local_12a[iVar7 * 2] = uVar3;
    local_12a[iVar7 * 2 + 1] = in_DX;
    if (*param_1 == ' ') {
      param_1 = (char *)CONCAT22(param_1._2_2_ + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                                 (char *)param_1 + 1);
    }
    iVar7 = iVar7 + 1;
  }
  if (*param_1 == '\t') {
    param_1 = (char *)CONCAT22(param_1._2_2_ + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                               (char *)param_1 + 1);
  }
  iVar7 = 0;
  do {
    while( true ) {
      iVar8 = (int)((ulong)param_1 >> 0x10);
      pcVar5 = (char *)param_1;
      if ((*param_1 == '\0') || (*param_1 == '\x7f')) {
        return pcVar5 + 1;
      }
      if ((*(byte *)(*param_1 + 0x1d9) & 4) == 0) break;
      if (iVar7 == 0) {
        uVar4 = thunk_FUN_1000_0f30(pcVar5,iVar8);
        uVar3 = *param_2;
        *param_2 = *param_2 + uVar4;
        puVar1 = (uint *)param_2 + 1;
        *puVar1 = *puVar1 + in_DX + (uint)CARRY2(uVar3,uVar4);
      }
      else {
        iVar7 = iVar7 + -1;
      }
      while( true ) {
        iVar8 = (int)((ulong)param_1 >> 0x10);
        if ((*(byte *)(*param_1 + 0x1d9) & 4) == 0) break;
        param_1 = (char *)CONCAT22(iVar8 + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                                   (char *)param_1 + 1);
      }
      local_8 = iVar7;
      if (*param_1 == ' ') {
        param_1 = (char *)CONCAT22(iVar8 + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                                   (char *)param_1 + 1);
      }
    }
    if ((*param_1 == '\t') &&
       (param_1 = (char *)CONCAT22(iVar8 + (-(uint)((char *)0xfffe < pcVar5) & 0x8c),pcVar5 + 1),
       0 < iVar7)) {
      iVar7 = iVar7 + 1;
    }
    local_8 = iVar7;
    iVar7 = thunk_FUN_1000_0f30((char *)param_1,param_1._2_2_);
    local_a = iVar7;
    while( true ) {
      iVar8 = (int)((ulong)param_1 >> 0x10);
      if ((*(byte *)(*param_1 + 0x1d9) & 4) == 0) break;
      param_1 = (char *)CONCAT22(iVar8 + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                                 (char *)param_1 + 1);
    }
    if (*param_1 == ' ') {
      param_1 = (char *)CONCAT22(iVar8 + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                                 (char *)param_1 + 1);
    }
    pcVar5 = local_2a;
    while (((pcVar2 = param_1, *param_1 != '\0' && (*param_1 != ' ')) && (*param_1 != '\t'))) {
      if ((char *)param_1 == (char *)0xffff) {
        param_1._2_2_ = param_1._2_2_ + 0x8c;
      }
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      *pcVar5 = *pcVar2;
      pcVar5 = pcVar5 + 1;
    }
    *pcVar5 = '\0';
    for (pcVar5 = local_2a; *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
      uVar3 = FUN_1010_6b62(local_12a[iVar7 * 2],local_12a[iVar7 * 2 + 1],(int)*pcVar5);
      in_DX = in_DX | uVar3;
      if (in_DX != 0) break;
    }
    iVar7 = local_8;
    if ((*pcVar5 == '\0') && (local_8 == 0)) {
      iVar7 = 1;
    }
    while (local_8 = iVar7, *param_1 == ' ') {
      param_1 = (char *)CONCAT22(param_1._2_2_ + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                                 (char *)param_1 + 1);
    }
  } while( true );
}


