/* _func_001144B0: the closest attempt so far, 87.4% match, by deep-permuter; it belongs in src/auto/text_001144B0.cpp */

void func_001144B0(Animator *self, Skeleton *skel, struct BlendOut *out)
{
  float remain = 1.0f;
  char *flags = 0;
  unsigned int i;
  unsigned int n = 0;
  unsigned int k;
  float blend;
  float total;
  float sum;
  int data[2];
  float fadeOut[2];
  float fadeIn[2];
  FramePair pair;
  struct 
  {
    AnimClip *clip[2];
    FramePair pair[2];
  } layer;
  char set[64];
  __declspec(align(16)) float mats[64][16];
  if (self->overrides)
  {
    for (i = 0; i < skel->count; i++)
    {
      BoneOverride *bone = &self->overrides[i];
      char disabled = bone->disabled;
      set[i] = 0;
      if (!disabled)
      {
        if (bone->stamp != D_00329238)
        {
          _func_00011CB0(mats[i], bone->mats[bone->current]);
        }
        else
        {
          _func_0012FA20(mats[i], bone->mats[1 - bone->current], 1.0f - D_00329234, bone->mats[bone->current], D_00329234);
        }
        set[i] = 1;
        flags = set;
      }
    }

  }
  fadeOut[0] = (blend = 0.0f);
  fadeOut[1] = (fadeIn[0] = 0.0f);
  fadeIn[1] = 0.0f;
  for (k = 0; k < 2; k++)
  {
    Anim *anim = self->layers[k];
    if (anim)
    {
      fadeIn[k] = D_0032923C - anim->fadeStart;
      if (fadeIn[k] < 0.0f)
      {
        fadeIn[k] = 0.0f;
      }
      else
      {
        fadeIn[k] /= _func_00131210(anim->fadeLength);
        fadeIn[k] = _func_00131290(fadeIn[k], 0.0f, 1.0f);
      }
      if ((anim->mode != 2) && (anim->mode != 5))
      {
        fadeOut[k] = ((((float) (anim->end - anim->start)) * (1.0f / anim->rate)) + anim->startTime) - D_0032923C;
        if (fadeOut[k] < 0.0f)
        {
          fadeOut[k] = 0.0f;
          fadeIn[0] = 0.0f;
        }
        else
        {
          fadeOut[k] /= _func_00131210(anim->fadeLength);
          fadeOut[k] = _func_00131290(fadeOut[k], 0.0f, 1.0f);
        }
      }
      else
      {
        fadeOut[k] = 1.0f;
      }
      if (self->layers[0] && self->layers[1])
      {
        blend = D_0032923C - self->fadeStart;
        if (blend > 0.0f)
        {
          blend /= _func_00131210(anim->fadeLength);
          blend = _func_00131290(blend, 0.0f, 1.0f);
          if (blend == 1.0f)
          {
            self->layers[1] = 0;
            fadeIn[1] = 0.0f;
            fadeOut[1] = 0.0f;
          }
        }
        else
        {
          blend = 0.0f;
        }
      }
      float weight = fadeIn[k] * fadeOut[k];
      if (((weight - 1) - 1) >= (0.0f - 1))
      {
        AnimClip *clip = _func_0011BDD0(anim->handle, 0);
        data[k] = clip->data;
        layer.clip[k] = clip;
        _func_00116490(anim, 10000000, &layer.pair[k]);
        self->layers[1] = 0;
        layer.pair[k].weight[0] *= weight;
        layer.pair[k].weight[1] *= weight;
      }
      else
      {
        data[k] = 0;
      }
    }
    else
    {
      data[k] = 0;
    }
  }

  total = 0.0f;
  for (AnimLink *link = self->first; link != ((AnimLink *) (&self->end)); link = link->next)
  {
    if (n >= 8)
    {
      break;
    }
    Anim *anim = link->obj;
    AnimClip *clip = _func_0011BDD0(anim->handle, 0);
    if (!clip)
    {
      continue;
    }
    if (clip->flags & 2)
    {
      anim->handle->refs--;
      continue;
    }
    _func_00116490(anim, clip->frames, &pair);
    _func_0013AF50(D_0032615C);
    (&out->ofs[0])[n] = GetPose(skel, anim, clip, pair.frame[0], data, layer.pair, blend, flags, mats);
    (&out->ofs[1])[n] = GetPose(skel, anim, clip, pair.frame[1], data, layer.pair, blend, flags, mats);
    _func_0013AF70(D_0032615C);
    (&out->w[0])[n] = pair.weight[0];
    (&out->w[1])[n] = pair.weight[1];
    if (anim->fadeLength < 0.0f)
    {
      float f = -anim->fadeLength;
      if (f > remain)
      {
        f = remain;
      }
      (&out->w[0])[n] = pair.weight[0] * f;
      (&out->w[1])[n] = pair.weight[1] * f;
      total += (&out->w[0])[n] + (&out->w[1])[n];
      remain -= f;
    }
    else
    {
      float f = D_0032923C - anim->fadeStart;
      if (f >= anim->fadeLength)
      {
        n += 2;
        out->w[n - 2] *= remain;
        out->w[n - 1] *= remain;
        total += out->w[n - 1] + out->w[n - 2];
        anim->handle->refs--;
        break;
      }
      f /= anim->fadeLength;
      (&out->w[0])[n] = pair.weight[0] * f;
      (&out->w[0])[n] = (&out->w[0])[n] * remain;
      (&out->w[1])[n] = pair.weight[1] * f;
      (&out->w[1])[n] = (&out->w[1])[n] * remain;
      total += (&out->w[0])[n] + (&out->w[1])[n];
      remain *= 1.0f - f;
    }
    n += 2;
    anim->handle->refs--;
  }

  if (total == 0.0f)
  {
    out->w[0] = 1.0f;
  }
  else
  {
    for (int j = 0; j < n; j++)
    {
      out->w[j] *= 1.0f / total;
    }

  }
  if (data[0])
  {
    self->layers[0]->handle->refs--;
  }
  if (data[1])
  {
    self->layers[1]->handle->refs--;
  }
  sum = 0.0f;
  for (int j = 0; j < n; j++)
  {
    sum += out->w[j];
  }

  if (sum != 0.0f)
  {
    for (int j = 0; j < n; j++)
    {
      out->w[j] *= 1.0f / sum;
    }

  }
  else
  {
    out->w[0] = 1.0f;
  }
  out->n = n;
}
